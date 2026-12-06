#include "funcs_serverbrowser.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2C8B465(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B465:
    esp -= 4; M32(esp) = 0x2C8B46Au; SPILL(); f_2C84038(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC43C8u)), &f);
    if (f.zf) goto L_2C8B487;
    goto L_2C8B477;
L_2C8B477:
    edx = (uint32_t)(TL32((uint32_t)(0x2CC4180u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & edx), &f);
    if (!f.zf) goto L_2C8B487;
    goto L_2C8B482;
L_2C8B482:
    esp -= 4; M32(esp) = 0x2C8B487u; SPILL(); f_2C83E0F(c); RELOAD();
L_2C8B487:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_2C8B48B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B48B:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C8B48E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B48E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C8B4A3;
    goto L_2C8B49C;
L_2C8B49C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C8B4B6;
    goto L_2C8B4A3;
L_2C8B4A3:
    esp -= 4; M32(esp) = 0x2C8B4A8u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2C8B4AD:
    esp -= 4; M32(esp) = 0x2C8B4B2u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2C8B4F7;
L_2C8B4B6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2C8B4C2;
    goto L_2C8B4BD;
L_2C8B4BD:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    goto L_2C8B4A3;
L_2C8B4C2:
    esi = (uint32_t)(ecx);
L_2C8B4C4:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8B4CD;
    goto L_2C8B4C9;
L_2C8B4C9:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2C8B4C4;
    goto L_2C8B4CD;
L_2C8B4CD:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C8B4BD;
    goto L_2C8B4D1;
L_2C8B4D1:
    esi = (uint32_t)(sub32(esi, edx, &f));
L_2C8B4D3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C8B4E0;
    goto L_2C8B4DD;
L_2C8B4DD:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2C8B4D3;
    goto L_2C8B4E0;
L_2C8B4E0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C8B4F5;
    goto L_2C8B4E4;
L_2C8B4E4:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2C8B4ECu; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2C8B4AD;
L_2C8B4F5:
    eax = (uint32_t)(logic32(0, &f));
L_2C8B4F7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8B500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C8B514:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2C8B523;
    goto L_2C8B51A;
L_2C8B51A:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_2C8B514;
L_2C8B523:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C8B52C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2C8B53E;
    goto L_2C8B535;
L_2C8B535:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_2C8B52C;
    goto L_2C8B53E;
L_2C8B53E:
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8B546(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B546:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2C8B568;
    goto L_2C8B558;
L_2C8B558:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C8B56C;
    goto L_2C8B55C;
L_2C8B55C:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_2C8B573;
    goto L_2C8B561;
L_2C8B561:
    eax = (uint32_t)(logic32(0, &f));
L_2C8B563:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8B568:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8B573;
    goto L_2C8B56C;
L_2C8B56C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_2C8B586;
    goto L_2C8B573;
L_2C8B573:
    esp -= 4; M32(esp) = 0x2C8B578u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2C8B57D:
    esp -= 4; M32(esp) = 0x2C8B582u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2C8B563;
L_2C8B586:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2C8B58F;
    goto L_2C8B58B;
L_2C8B58B:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_2C8B561;
L_2C8B58F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_2C8B59A;
    goto L_2C8B596;
L_2C8B596:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_2C8B573;
L_2C8B59A:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)(eax);
    if (!f.zf) goto L_2C8B5B5;
    goto L_2C8B5A2;
L_2C8B5A2:
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_2C8B5A6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8B5D2;
    goto L_2C8B5B0;
L_2C8B5B0:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2C8B5A6;
    goto L_2C8B5B3;
L_2C8B5B3:
    goto L_2C8B5D2;
L_2C8B5B5:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_2C8B5B9:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8B5CB;
    goto L_2C8B5C3;
L_2C8B5C3:
    edi = (uint32_t)(dec32(edi, &f));
    if (f.zf) goto L_2C8B5CB;
    goto L_2C8B5C6;
L_2C8B5C6:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x14u)), &f));
    if (!f.zf) goto L_2C8B5B9;
    goto L_2C8B5CB;
L_2C8B5CB:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2C8B5D2;
    goto L_2C8B5D0;
L_2C8B5D0:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
L_2C8B5D2:
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2C8B561;
    goto L_2C8B5D6;
L_2C8B5D6:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C8B5EB;
    goto L_2C8B5DC;
L_2C8B5DC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C8B563;
L_2C8B5EB:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x2C8B5F2u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2C8B57D;
}

void f_2C8B5FB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B5FB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C8B651;
    goto L_2C8B60B;
L_2C8B60B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2C8B60D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B64F;
    goto L_2C8B611;
L_2C8B611:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)(eax + esi*8));
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B62Fu; SPILL(); f_2C84554(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B63F;
    goto L_2C8B635;
L_2C8B635:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    goto L_2C8B64A;
L_2C8B63F:
    if (!f.sf) goto L_2C8B647;
    goto L_2C8B641;
L_2C8B641:
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    goto L_2C8B64A;
L_2C8B647:
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
L_2C8B64A:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8B60D;
    goto L_2C8B64F;
L_2C8B64F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C8B651:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8B65D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B65D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8B6B7;
    goto L_2C8B667;
L_2C8B667:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8B6B7;
    goto L_2C8B66C;
L_2C8B66C:
    { uint32_t v_ = 0x2CB55D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B677u; SPILL(); f_2C81C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B6B7;
    goto L_2C8B67D;
L_2C8B67D:
    { uint32_t v_ = 0x2CB55D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B688u; SPILL(); f_2C81C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B6AB;
    goto L_2C8B68E;
L_2C8B68E:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2000000Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980ACu)); esp -= 4; M32(esp) = 0x2C8B6A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B6CF;
    goto L_2C8B6A6;
L_2C8B6A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8B6AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B6B1u; SPILL(); f_2C7C3AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2C8B6A6;
L_2C8B6B7:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20001004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980ACu)); esp -= 4; M32(esp) = 0x2C8B6CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B6D3;
    goto L_2C8B6CF;
L_2C8B6CF:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8B6D3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8B6A6;
    goto L_2C8B6D9;
L_2C8B6D9:
    { uint32_t t_ = TL32((uint32_t)(0x2C980B8u)); esp -= 4; M32(esp) = 0x2C8B6DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8B6E1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B6E1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
L_2C8B6E8:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x2CB55C0u)), &f);
    if (f.zf) goto L_2C8B702;
    goto L_2C8B6F5;
L_2C8B6F5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (f.cf) goto L_2C8B6E8;
    goto L_2C8B6FD;
L_2C8B6FD:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8B702:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8B706(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B706:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    goto L_2C8B72D;
L_2C8B70D:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Fu));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8B71A;
    goto L_2C8B715;
L_2C8B715:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0xD9u, &f));
    goto L_2C8B724;
L_2C8B71A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8B724;
    goto L_2C8B721;
L_2C8B721:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0xF9u, &f));
L_2C8B724:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)((uint32_t)(eax + esi*8 + 0xFFFFFFD0u));
L_2C8B72D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C8B70D;
    goto L_2C8B733;
L_2C8B733:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8B737(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B737:
    eax = (uint32_t)(logic32(0, &f));
L_2C8B739:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_2C8B746;
    goto L_2C8B741;
L_2C8B741:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Au, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8B74E;
    goto L_2C8B746;
L_2C8B746:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8B751;
    goto L_2C8B74E;
L_2C8B74E:
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C8B739;
L_2C8B751:
    esp += 4; SPILL(); return;
}

void f_2C8B752(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B752:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2C8B76Eu; SPILL(); f_2C84038(c); RELOAD();
    edx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C8B777u; SPILL(); f_2C8B706(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF005u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1002u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9803Cu)); esp -= 4; M32(esp) = 0x2C8B79Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B7A8;
    goto L_2C8B79F;
L_2C8B79F:
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xA4u)) & eax), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C8B7E9;
L_2C8B7A8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B7B7u; SPILL(); f_2C84554(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B7DB;
    goto L_2C8B7BD;
L_2C8B7BD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B7C3u; SPILL(); f_2C8B6E1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B7DB;
    goto L_2C8B7C8;
L_2C8B7C8:
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xA4u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(edi));
L_2C8B7DB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
L_2C8B7E9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8B7F5u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 8; SPILL(); return;
}

void f_2C8B7F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B7F9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FFu), &f));
    { uint32_t v_ = 0x20000001u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980ACu)); esp -= 4; M32(esp) = 0x2C8B820u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B828;
    goto L_2C8B824;
L_2C8B824:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8B851;
L_2C8B828:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_2C8B84E;
    goto L_2C8B82D;
L_2C8B82D:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8B84E;
    goto L_2C8B833;
L_2C8B833:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C8B840u; SPILL(); f_2C8B737(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C8B848u; SPILL(); f_2C843D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_2C8B824;
    goto L_2C8B84E;
L_2C8B84E:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2C8B851:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8B854(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B854:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2C8B871u; SPILL(); f_2C84038(c); RELOAD();
    edx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(eax + 0x9Cu));
    esp -= 4; M32(esp) = 0x2C8B87Eu; SPILL(); f_2C8B706(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0x2C9803Cu)));
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF005u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1002u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2C8B8A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B8B1;
    goto L_2C8B8A5;
L_2C8B8A5:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C8BA14;
L_2C8B8B1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B8BDu; SPILL(); f_2C84554(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B958;
    goto L_2C8B8C7;
L_2C8B8C7:
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF002u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1001u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2C8B8E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B8A5;
    goto L_2C8B8E6;
L_2C8B8E6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B8F1u; SPILL(); f_2C84554(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B903;
    goto L_2C8B8F7;
L_2C8B8F7:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x304u), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    goto L_2C8B955;
L_2C8B903:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x8u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2C8B958;
    goto L_2C8B909;
L_2C8B909:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B93C;
    goto L_2C8B910;
L_2C8B910:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B91Cu; SPILL(); f_2C920E1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B93C;
    goto L_2C8B923;
L_2C8B923:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x2u), &f)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C8B931u; SPILL(); f_2C843D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.zf) goto L_2C8B958;
    goto L_2C8B937;
L_2C8B937:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    goto L_2C8B958;
L_2C8B93C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C8B958;
    goto L_2C8B944;
L_2C8B944:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B94Au; SPILL(); f_2C8B6E1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B958;
    goto L_2C8B94F;
L_2C8B94F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
L_2C8B955:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_2C8B958:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2C8BA09;
    goto L_2C8B96A;
L_2C8B96A:
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF002u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1001u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2C8B985u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B8A5;
    goto L_2C8B98D;
L_2C8B98D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B998u; SPILL(); f_2C84554(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B9D0;
    goto L_2C8B9A0;
L_2C8B9A0:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x200u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (f.zf) goto L_2C8B9B9;
    goto L_2C8B9AF;
L_2C8B9AF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100u), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_2C8BA01;
L_2C8B9B9:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if (f.zf) goto L_2C8B9FA;
    goto L_2C8B9BE;
L_2C8B9BE:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B9C5u; SPILL(); f_2C843D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.zf) goto L_2C8B9FA;
    goto L_2C8B9CB;
L_2C8B9CB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_2C8B9ED;
L_2C8B9D0:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_2C8BA09;
    goto L_2C8B9D5;
L_2C8B9D5:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if (f.zf) goto L_2C8BA09;
    goto L_2C8B9DA;
L_2C8B9DA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B9E5u; SPILL(); f_2C84554(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8BA09;
    goto L_2C8B9EB;
L_2C8B9EB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2C8B9ED:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C8B9F4u; SPILL(); f_2C8B7F9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BA09;
    goto L_2C8B9FA;
L_2C8B9FA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x100u), &f)));
L_2C8BA01:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if (!f.zf) goto L_2C8BA09;
    goto L_2C8BA06;
L_2C8BA06:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_2C8BA09:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
L_2C8BA14:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8BA21u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 8; SPILL(); return;
}

void f_2C8BA25(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8BA25:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2C8BA41u; SPILL(); f_2C84038(c); RELOAD();
    edx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(eax + 0x9Cu));
    esp -= 4; M32(esp) = 0x2C8BA4Eu; SPILL(); f_2C8B706(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF002u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1001u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9803Cu)); esp -= 4; M32(esp) = 0x2C8BA6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8BA79;
    goto L_2C8BA73;
L_2C8BA73:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & eax), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C8BAD5;
L_2C8BA79:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BA84u; SPILL(); f_2C84554(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8BA94;
    goto L_2C8BA8A;
L_2C8BA8A:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), eax, &f);
    if (!f.zf) goto L_2C8BAC0;
    goto L_2C8BA8F;
L_2C8BA8F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_2C8BAB3;
L_2C8BA94:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8BACA;
    goto L_2C8BA9A;
L_2C8BA9A:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8BACA;
    goto L_2C8BAA0;
L_2C8BAA0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BAABu; SPILL(); f_2C84554(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8BACA;
    goto L_2C8BAB1;
L_2C8BAB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2C8BAB3:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C8BABAu; SPILL(); f_2C8B7F9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BACA;
    goto L_2C8BAC0;
L_2C8BAC0:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_2C8BACA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
L_2C8BAD5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8BAE1u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 8; SPILL(); return;
}

void f_2C8BAE5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8BAE5:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BAECu; SPILL(); f_2C843D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C8BAFFu; SPILL(); f_2C843D0(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    if (f.zf) goto L_2C8BB1B;
    goto L_2C8BB16;
L_2C8BB16:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C8BB22;
L_2C8BB1B:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x2C8BB22u; SPILL(); f_2C8B737(c); RELOAD();
L_2C8BB22:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C8B854u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x2C98038u)); esp -= 4; M32(esp) = 0x2C8BB32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2C8BB47;
    goto L_2C8BB3C;
L_2C8BB3C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_2C8BB47;
    goto L_2C8BB43;
L_2C8BB43:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_2C8BB4B;
    goto L_2C8BB47;
L_2C8BB47:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
L_2C8BB4B:
    esp += 4; SPILL(); return;
}

void f_2C8BB4C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8BB4C:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BB53u; SPILL(); f_2C843D0(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if (f.zf) goto L_2C8BB66;
    goto L_2C8BB61;
L_2C8BB61:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C8BB6D;
L_2C8BB66:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x2C8BB6Du; SPILL(); f_2C8B737(c); RELOAD();
L_2C8BB6D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C8BA25u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x2C98038u)); esp -= 4; M32(esp) = 0x2C8BB7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2C8BB87;
    goto L_2C8BB83;
L_2C8BB83:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
L_2C8BB87:
    esp += 4; SPILL(); return;
}

void f_2C8BB88(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8BB88:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BB95u; SPILL(); f_2C84038(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x9Cu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8BBAE;
    goto L_2C8BBA2;
L_2C8BBA2:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) | (uint32_t)0x104u), &f)));
    goto L_2C8BC71;
L_2C8BBAE:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ebx = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    if (f.zf) goto L_2C8BBCF;
    goto L_2C8BBBA;
L_2C8BBBA:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8BBCF;
    goto L_2C8BBBF;
L_2C8BBBF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB5508u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BBCCu; SPILL(); f_2C8B5FB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C8BBCF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0x0u), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BC34;
    goto L_2C8BBD9;
L_2C8BBD9:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8BC34;
    goto L_2C8BBDE;
L_2C8BBDE:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BBF2;
    goto L_2C8BBE4;
L_2C8BBE4:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8BBF2;
    goto L_2C8BBE9;
L_2C8BBE9:
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C8BBF0u; SPILL(); f_2C8BAE5(c); RELOAD();
    goto L_2C8BBF9;
L_2C8BBF2:
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C8BBF9u; SPILL(); f_2C8BB4C(c); RELOAD();
L_2C8BBF9:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8BC87;
    goto L_2C8BC03;
L_2C8BC03:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB5300u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BC10u; SPILL(); f_2C8B5FB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BC7D;
    goto L_2C8BC17;
L_2C8BC17:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C8BC2B;
    goto L_2C8BC1D;
L_2C8BC1D:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8BC2B;
    goto L_2C8BC22;
L_2C8BC22:
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C8BC29u; SPILL(); f_2C8BAE5(c); RELOAD();
    goto L_2C8BC7D;
L_2C8BC2B:
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C8BC32u; SPILL(); f_2C8BB4C(c); RELOAD();
    goto L_2C8BC7D;
L_2C8BC34:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C8BC6A;
    goto L_2C8BC3A;
L_2C8BC3A:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8BC6A;
    goto L_2C8BC3F;
L_2C8BC3F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BC45u; SPILL(); f_2C843D0(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x2C8B752u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x2C98038u)); esp -= 4; M32(esp) = 0x2C8BC5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2C8BC7D;
    goto L_2C8BC64;
L_2C8BC64:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0x0u), &f)));
    goto L_2C8BC7D;
L_2C8BC6A:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x104u));
L_2C8BC71:
    { uint32_t t_ = TL32((uint32_t)(0x2C98040u)); esp -= 4; M32(esp) = 0x2C8BC77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
L_2C8BC7D:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8BD72;
    goto L_2C8BC87;
L_2C8BC87:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFFFFF80u, &f));
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    esp -= 4; M32(esp) = 0x2C8BC9Au; SPILL(); f_2C8B65D(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8BD72;
    goto L_2C8BCA7;
L_2C8BCA7:
    (void)sub32(esi, (uint32_t)0xFDE8u, &f);
    if (f.zf) goto L_2C8BD72;
    goto L_2C8BCB3;
L_2C8BCB3:
    (void)sub32(esi, (uint32_t)0xFDE9u, &f);
    if (f.zf) goto L_2C8BD72;
    goto L_2C8BCBF;
L_2C8BCBF:
    eax = (uint32_t)(((uint16_t)esi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980C0u)); esp -= 4; M32(esp) = 0x2C8BCC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BD72;
    goto L_2C8BCD1;
L_2C8BCD1:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98034u)); esp -= 4; M32(esp) = 0x2C8BCDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BD72;
    goto L_2C8BCE4;
L_2C8BCE4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BCFE;
    goto L_2C8BCEB;
L_2C8BCEB:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x18u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x1Cu)));
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)esi)));
L_2C8BCFE:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C8BD6D;
    goto L_2C8BD05;
L_2C8BD05:
    esi = (uint32_t)(TL32((uint32_t)(0x2C9803Cu)));
    ecx = (uint32_t)((uint32_t)0x814u);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2C8BD35;
    goto L_2C8BD15;
L_2C8BD15:
    { uint32_t v_ = 0x2CB55DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BD22u; SPILL(); f_2C8436A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BD46;
    goto L_2C8BD29;
L_2C8BD29:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BD35u; SPILL(); f_2C7D8C0(c); RELOAD();
L_2C8BD35:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8BD42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BD72;
    goto L_2C8BD46;
L_2C8BD46:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1002u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8BD56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8BD72;
    goto L_2C8BD5A;
L_2C8BD5A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0xFFFFFF80u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8BD6Au; SPILL(); f_2C921EE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2C8BD6D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C8BD74;
L_2C8BD72:
    eax = (uint32_t)(logic32(0, &f));
L_2C8BD74:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8BD79(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8BD79:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_2C8D245;
    goto L_2C8BD8E;
L_2C8BD8E:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C8D234;
    goto L_2C8BD95;
L_2C8BD95:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C8D208;
    goto L_2C8BD9C;
L_2C8BD9C:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C8D1C4;
    goto L_2C8BDA3;
L_2C8BDA3:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C8D143;
    goto L_2C8BDAA;
L_2C8BDAA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    goto L_2C8C1EB;
L_2C8BDB9:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2C8BE33;
    goto L_2C8BDBF;
L_2C8BDBF:
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BDDC;
    goto L_2C8BDC9;
L_2C8BDC9:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BDDC;
L_2C8BDDC:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BDFB;
    goto L_2C8BDE8;
L_2C8BDE8:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BDFB;
L_2C8BDFB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BE1A;
    goto L_2C8BE07;
L_2C8BE07:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BE1A;
L_2C8BE1A:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BE35;
    goto L_2C8BE26;
L_2C8BE26:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2C8BE35;
L_2C8BE33:
    esi = (uint32_t)(logic32(0, &f));
L_2C8BE35:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BE3D;
L_2C8BE3D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (f.zf) goto L_2C8BEBB;
    goto L_2C8BE45;
L_2C8BE45:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BE64;
    goto L_2C8BE51;
L_2C8BE51:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BE64;
L_2C8BE64:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x5u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BE83;
    goto L_2C8BE70;
L_2C8BE70:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BE83;
L_2C8BE83:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x6u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BEA2;
    goto L_2C8BE8F;
L_2C8BE8F:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BEA2;
L_2C8BEA2:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x7u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BEBD;
    goto L_2C8BEAE;
L_2C8BEAE:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2C8BEBD;
L_2C8BEBB:
    esi = (uint32_t)(logic32(0, &f));
L_2C8BEBD:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BEC5;
L_2C8BEC5:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.zf) goto L_2C8BF43;
    goto L_2C8BECD;
L_2C8BECD:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BEEC;
    goto L_2C8BED9;
L_2C8BED9:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BEEC;
L_2C8BEEC:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x9u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BF0B;
    goto L_2C8BEF8;
L_2C8BEF8:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BF0B;
L_2C8BF0B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xAu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BF2A;
    goto L_2C8BF17;
L_2C8BF17:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BF2A;
L_2C8BF2A:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xBu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BF45;
    goto L_2C8BF36;
L_2C8BF36:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2C8BF45;
L_2C8BF43:
    esi = (uint32_t)(logic32(0, &f));
L_2C8BF45:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BF4D;
L_2C8BF4D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0xCu)), &f);
    if (f.zf) goto L_2C8BFCB;
    goto L_2C8BF55;
L_2C8BF55:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BF74;
    goto L_2C8BF61;
L_2C8BF61:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BF74;
L_2C8BF74:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xDu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xDu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BF93;
    goto L_2C8BF80;
L_2C8BF80:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BF93;
L_2C8BF93:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xEu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xEu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BFB2;
    goto L_2C8BF9F;
L_2C8BF9F:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BFB2;
L_2C8BFB2:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xFu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BFCD;
    goto L_2C8BFBE;
L_2C8BFBE:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2C8BFCD;
L_2C8BFCB:
    esi = (uint32_t)(logic32(0, &f));
L_2C8BFCD:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BFD5;
L_2C8BFD5:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x10u)), &f);
    if (f.zf) goto L_2C8C053;
    goto L_2C8BFDD;
L_2C8BFDD:
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x10u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8BFFC;
    goto L_2C8BFE9;
L_2C8BFE9:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8BFFC;
L_2C8BFFC:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x11u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x11u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C01B;
    goto L_2C8C008;
L_2C8C008:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C01B;
L_2C8C01B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x12u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x12u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C03A;
    goto L_2C8C027;
L_2C8C027:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C03A;
L_2C8C03A:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x13u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x13u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C055;
    goto L_2C8C046;
L_2C8C046:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2C8C055;
L_2C8C053:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C055:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C05D;
L_2C8C05D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x14u)), &f);
    if (f.zf) goto L_2C8C0DB;
    goto L_2C8C065;
L_2C8C065:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x14u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x14u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C084;
    goto L_2C8C071;
L_2C8C071:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C084;
L_2C8C084:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x15u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x15u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C0A3;
    goto L_2C8C090;
L_2C8C090:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C0A3;
L_2C8C0A3:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x16u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x16u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C0C2;
    goto L_2C8C0AF;
L_2C8C0AF:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C0C2;
L_2C8C0C2:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x17u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x17u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C0DD;
    goto L_2C8C0CE;
L_2C8C0CE:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2C8C0DD;
L_2C8C0DB:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C0DD:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C0E5;
L_2C8C0E5:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x18u)), &f);
    if (f.zf) goto L_2C8C163;
    goto L_2C8C0ED;
L_2C8C0ED:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x18u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x18u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C10C;
    goto L_2C8C0F9;
L_2C8C0F9:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C10C;
L_2C8C10C:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x19u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x19u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C12B;
    goto L_2C8C118;
L_2C8C118:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C12B;
L_2C8C12B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Au)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Au)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C14A;
    goto L_2C8C137;
L_2C8C137:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C14A;
L_2C8C14A:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Bu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Bu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C165;
    goto L_2C8C156;
L_2C8C156:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2C8C165;
L_2C8C163:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C165:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C16D;
L_2C8C16D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x1Cu)), &f);
    if (f.zf) goto L_2C8C1DF;
    goto L_2C8C175;
L_2C8C175:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Cu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Cu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C190;
    goto L_2C8C181;
L_2C8C181:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C190;
L_2C8C190:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Du)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Du)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C1AB;
    goto L_2C8C19C;
L_2C8C19C:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C1AB;
L_2C8C1AB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Eu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Eu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C1C6;
    goto L_2C8C1B7;
L_2C8C1B7:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C1C6;
L_2C8C1C6:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Fu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Fu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2C8C1E1;
    goto L_2C8C1D2;
L_2C8C1D2:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2C8C1E1;
L_2C8C1DF:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C1E1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C1E5;
L_2C8C1E5:
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
L_2C8C1EB:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2C8BDB9;
    goto L_2C8C1F3;
L_2C8C1F3:
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_2C8C5A4;
    goto L_2C8C200;
L_2C8C200:
    { jt_ = TL32((uint32_t)(edi*4 + 0x2C8D24Du)); goto L_dispatch; }
L_2C8C207:
    eax = (uint32_t)(esi);
    goto L_2C8C5A6;
L_2C8C20E:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE4u)), &f);
    if (f.zf) goto L_2C8C27F;
    goto L_2C8C216;
L_2C8C216:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C230;
    goto L_2C8C221;
L_2C8C221:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C230;
L_2C8C230:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C24B;
    goto L_2C8C23C;
L_2C8C23C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C24B;
L_2C8C24B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C266;
    goto L_2C8C257;
L_2C8C257:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C266;
L_2C8C266:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C281;
    goto L_2C8C272;
L_2C8C272:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C281;
L_2C8C27F:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C281:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C285;
L_2C8C285:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_2C8C302;
    goto L_2C8C28D;
L_2C8C28D:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C2AB;
    goto L_2C8C298;
L_2C8C298:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C2AB;
L_2C8C2AB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C2CA;
    goto L_2C8C2B7;
L_2C8C2B7:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C2CA;
L_2C8C2CA:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C2E9;
    goto L_2C8C2D6;
L_2C8C2D6:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C2E9;
L_2C8C2E9:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C304;
    goto L_2C8C2F5;
L_2C8C2F5:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C304;
L_2C8C302:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C304:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C30C;
L_2C8C30C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFECu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFECu)), &f);
    if (f.zf) goto L_2C8C389;
    goto L_2C8C314;
L_2C8C314:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFECu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C332;
    goto L_2C8C31F;
L_2C8C31F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C332;
L_2C8C332:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C351;
    goto L_2C8C33E;
L_2C8C33E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C351;
L_2C8C351:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C370;
    goto L_2C8C35D;
L_2C8C35D:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C370;
L_2C8C370:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEFu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEFu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C38B;
    goto L_2C8C37C;
L_2C8C37C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C38B;
L_2C8C389:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C38B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C393;
L_2C8C393:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF0u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF0u)), &f);
    if (f.zf) goto L_2C8C410;
    goto L_2C8C39B;
L_2C8C39B:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF0u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C3B9;
    goto L_2C8C3A6;
L_2C8C3A6:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C3B9;
L_2C8C3B9:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF1u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C3D8;
    goto L_2C8C3C5;
L_2C8C3C5:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C3D8;
L_2C8C3D8:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF2u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C3F7;
    goto L_2C8C3E4;
L_2C8C3E4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C3F7;
L_2C8C3F7:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C412;
    goto L_2C8C403;
L_2C8C403:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C412;
L_2C8C410:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C412:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C41A;
L_2C8C41A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_2C8C498;
    goto L_2C8C422;
L_2C8C422:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF4u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C441;
    goto L_2C8C42E;
L_2C8C42E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C441;
L_2C8C441:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C460;
    goto L_2C8C44D;
L_2C8C44D:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C460;
L_2C8C460:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C47F;
    goto L_2C8C46C;
L_2C8C46C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C47F;
L_2C8C47F:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C49A;
    goto L_2C8C48B;
L_2C8C48B:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C49A;
L_2C8C498:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C49A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C4A2;
L_2C8C4A2:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_2C8C51F;
    goto L_2C8C4AA;
L_2C8C4AA:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C4C8;
    goto L_2C8C4B5;
L_2C8C4B5:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C4C8;
L_2C8C4C8:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C4E7;
    goto L_2C8C4D4;
L_2C8C4D4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C4E7;
L_2C8C4E7:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C506;
    goto L_2C8C4F3;
L_2C8C4F3:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C506;
L_2C8C506:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C521;
    goto L_2C8C512;
L_2C8C512:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C521;
L_2C8C51F:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C521:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C529;
L_2C8C529:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_2C8C59E;
    goto L_2C8C531;
L_2C8C531:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C54B;
    goto L_2C8C53C;
L_2C8C53C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2C8C581;
    goto L_2C8C54B;
L_2C8C54B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C566;
    goto L_2C8C557;
L_2C8C557:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2C8C581;
    goto L_2C8C566;
L_2C8C566:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C585;
    goto L_2C8C572;
L_2C8C572:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C8C585;
    goto L_2C8C581;
L_2C8C581:
    eax = (uint32_t)(edx);
    goto L_2C8C5A0;
L_2C8C585:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2C8C5A0;
    goto L_2C8C591;
L_2C8C591:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    goto L_2C8C5A0;
L_2C8C59E:
    eax = (uint32_t)(logic32(0, &f));
L_2C8C5A0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8C5A6;
    goto L_2C8C5A4;
L_2C8C5A4:
    eax = (uint32_t)(logic32(0, &f));
L_2C8C5A6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2C8D247;
L_2C8C5AC:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE3u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE3u)), &f);
    if (f.zf) goto L_2C8C629;
    goto L_2C8C5B4;
L_2C8C5B4:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C5D2;
    goto L_2C8C5BF;
L_2C8C5BF:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C5D2;
L_2C8C5D2:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C5F1;
    goto L_2C8C5DE;
L_2C8C5DE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C5F1;
L_2C8C5F1:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C610;
    goto L_2C8C5FD;
L_2C8C5FD:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C610;
L_2C8C610:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C62B;
    goto L_2C8C61C;
L_2C8C61C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C62B;
L_2C8C629:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C62B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C633;
L_2C8C633:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE7u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE7u)), &f);
    if (f.zf) goto L_2C8C6B0;
    goto L_2C8C63B;
L_2C8C63B:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C659;
    goto L_2C8C646;
L_2C8C646:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C659;
L_2C8C659:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C678;
    goto L_2C8C665;
L_2C8C665:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C678;
L_2C8C678:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C697;
    goto L_2C8C684;
L_2C8C684:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C697;
L_2C8C697:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C6B2;
    goto L_2C8C6A3;
L_2C8C6A3:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C6B2;
L_2C8C6B0:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C6B2:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C6BA;
L_2C8C6BA:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEBu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEBu)), &f);
    if (f.zf) goto L_2C8C737;
    goto L_2C8C6C2;
L_2C8C6C2:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C6E0;
    goto L_2C8C6CD;
L_2C8C6CD:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C6E0;
L_2C8C6E0:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFECu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFECu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C6FF;
    goto L_2C8C6EC;
L_2C8C6EC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C6FF;
L_2C8C6FF:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C71E;
    goto L_2C8C70B;
L_2C8C70B:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C71E;
L_2C8C71E:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C739;
    goto L_2C8C72A;
L_2C8C72A:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C739;
L_2C8C737:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C739:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C741;
L_2C8C741:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEFu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEFu)), &f);
    if (f.zf) goto L_2C8C7BE;
    goto L_2C8C749;
L_2C8C749:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEFu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C767;
    goto L_2C8C754;
L_2C8C754:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C767;
L_2C8C767:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF0u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C786;
    goto L_2C8C773;
L_2C8C773:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C786;
L_2C8C786:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF1u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C7A5;
    goto L_2C8C792;
L_2C8C792:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C7A5;
L_2C8C7A5:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF2u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C7C0;
    goto L_2C8C7B1;
L_2C8C7B1:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C7C0;
L_2C8C7BE:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C7C0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C7C8;
L_2C8C7C8:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF3u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF3u)), &f);
    if (f.zf) goto L_2C8C845;
    goto L_2C8C7D0;
L_2C8C7D0:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C7EE;
    goto L_2C8C7DB;
L_2C8C7DB:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C7EE;
L_2C8C7EE:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C80D;
    goto L_2C8C7FA;
L_2C8C7FA:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C80D;
L_2C8C80D:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C82C;
    goto L_2C8C819;
L_2C8C819:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C82C;
L_2C8C82C:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C847;
    goto L_2C8C838;
L_2C8C838:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C847;
L_2C8C845:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C847:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C84F;
L_2C8C84F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF7u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF7u)), &f);
    if (f.zf) goto L_2C8C8CD;
    goto L_2C8C857;
L_2C8C857:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF7u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C876;
    goto L_2C8C863;
L_2C8C863:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C876;
L_2C8C876:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C895;
    goto L_2C8C882;
L_2C8C882:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C895;
L_2C8C895:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C8B4;
    goto L_2C8C8A1;
L_2C8C8A1:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C8B4;
L_2C8C8B4:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C8CF;
    goto L_2C8C8C0;
L_2C8C8C0:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C8CF;
L_2C8C8CD:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C8CF:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C8D7;
L_2C8C8D7:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFFBu)), &f);
    if (f.zf) goto L_2C8C954;
    goto L_2C8C8DF;
L_2C8C8DF:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C8FD;
    goto L_2C8C8EA;
L_2C8C8EA:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C8FD;
L_2C8C8FD:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C91C;
    goto L_2C8C909;
L_2C8C909:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C91C;
L_2C8C91C:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C93B;
    goto L_2C8C928;
L_2C8C928:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C93B;
L_2C8C93B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C956;
    goto L_2C8C947;
L_2C8C947:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C956;
L_2C8C954:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C956:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C95E;
L_2C8C95E:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2C8C5A6;
    goto L_2C8C96E;
L_2C8C96E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    goto L_2C8C5A6;
L_2C8C97E:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE2u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE2u)), &f);
    if (f.zf) goto L_2C8C9FB;
    goto L_2C8C986;
L_2C8C986:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C9A4;
    goto L_2C8C991;
L_2C8C991:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C9A4;
L_2C8C9A4:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C9C3;
    goto L_2C8C9B0;
L_2C8C9B0:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C9C3;
L_2C8C9C3:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C9E2;
    goto L_2C8C9CF;
L_2C8C9CF:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8C9E2;
L_2C8C9E2:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C9FD;
    goto L_2C8C9EE;
L_2C8C9EE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8C9FD;
L_2C8C9FB:
    esi = (uint32_t)(logic32(0, &f));
L_2C8C9FD:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CA05;
L_2C8CA05:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE6u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE6u)), &f);
    if (f.zf) goto L_2C8CA82;
    goto L_2C8CA0D;
L_2C8CA0D:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CA2B;
    goto L_2C8CA18;
L_2C8CA18:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CA2B;
L_2C8CA2B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CA4A;
    goto L_2C8CA37;
L_2C8CA37:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CA4A;
L_2C8CA4A:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CA69;
    goto L_2C8CA56;
L_2C8CA56:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CA69;
L_2C8CA69:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CA84;
    goto L_2C8CA75;
L_2C8CA75:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CA84;
L_2C8CA82:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CA84:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CA8C;
L_2C8CA8C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEAu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEAu)), &f);
    if (f.zf) goto L_2C8CB09;
    goto L_2C8CA94;
L_2C8CA94:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CAB2;
    goto L_2C8CA9F;
L_2C8CA9F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CAB2;
L_2C8CAB2:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CAD1;
    goto L_2C8CABE;
L_2C8CABE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CAD1;
L_2C8CAD1:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFECu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFECu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CAF0;
    goto L_2C8CADD;
L_2C8CADD:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CAF0;
L_2C8CAF0:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CB0B;
    goto L_2C8CAFC;
L_2C8CAFC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CB0B;
L_2C8CB09:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CB0B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CB13;
L_2C8CB13:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEEu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEEu)), &f);
    if (f.zf) goto L_2C8CB90;
    goto L_2C8CB1B;
L_2C8CB1B:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CB39;
    goto L_2C8CB26;
L_2C8CB26:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CB39;
L_2C8CB39:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEFu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEFu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CB58;
    goto L_2C8CB45;
L_2C8CB45:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CB58;
L_2C8CB58:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF0u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CB77;
    goto L_2C8CB64;
L_2C8CB64:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CB77;
L_2C8CB77:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF1u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CB92;
    goto L_2C8CB83;
L_2C8CB83:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CB92;
L_2C8CB90:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CB92:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CB9A;
L_2C8CB9A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF2u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF2u)), &f);
    if (f.zf) goto L_2C8CC17;
    goto L_2C8CBA2;
L_2C8CBA2:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CBC0;
    goto L_2C8CBAD;
L_2C8CBAD:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CBC0;
L_2C8CBC0:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CBDF;
    goto L_2C8CBCC;
L_2C8CBCC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CBDF;
L_2C8CBDF:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CBFE;
    goto L_2C8CBEB;
L_2C8CBEB:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CBFE;
L_2C8CBFE:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CC19;
    goto L_2C8CC0A;
L_2C8CC0A:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CC19;
L_2C8CC17:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CC19:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CC21;
L_2C8CC21:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF6u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF6u)), &f);
    if (f.zf) goto L_2C8CC9F;
    goto L_2C8CC29;
L_2C8CC29:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF6u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CC48;
    goto L_2C8CC35;
L_2C8CC35:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CC48;
L_2C8CC48:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF7u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CC67;
    goto L_2C8CC54;
L_2C8CC54:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CC67;
L_2C8CC67:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CC86;
    goto L_2C8CC73;
L_2C8CC73:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CC86;
L_2C8CC86:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF9u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CCA1;
    goto L_2C8CC92;
L_2C8CC92:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CCA1;
L_2C8CC9F:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CCA1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CCA9;
L_2C8CCA9:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFAu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFFAu)), &f);
    if (f.zf) goto L_2C8CD26;
    goto L_2C8CCB1;
L_2C8CCB1:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CCCF;
    goto L_2C8CCBC;
L_2C8CCBC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CCCF;
L_2C8CCCF:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CCEE;
    goto L_2C8CCDB;
L_2C8CCDB:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CCEE;
L_2C8CCEE:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CD0D;
    goto L_2C8CCFA;
L_2C8CCFA:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CD0D;
L_2C8CD0D:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CD28;
    goto L_2C8CD19;
L_2C8CD19:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CD28;
L_2C8CD26:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CD28:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CD30;
L_2C8CD30:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xFFFFFFFEu)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0xFFFFFFFEu)), &f);
    if (f.zf) goto L_2C8C5A4;
    goto L_2C8CD3E;
L_2C8CD3E:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8C95E;
    goto L_2C8CD4E;
L_2C8CD4E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2C8D13C;
    goto L_2C8CD61;
L_2C8CD61:
    goto L_2C8C95E;
L_2C8CD66:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE1u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE1u)), &f);
    if (f.zf) goto L_2C8CDE4;
    goto L_2C8CD6E;
L_2C8CD6E:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE1u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CD8D;
    goto L_2C8CD7A;
L_2C8CD7A:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CD8D;
L_2C8CD8D:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE2u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CDAC;
    goto L_2C8CD99;
L_2C8CD99:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CDAC;
L_2C8CDAC:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CDCB;
    goto L_2C8CDB8;
L_2C8CDB8:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CDCB;
L_2C8CDCB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CDE6;
    goto L_2C8CDD7;
L_2C8CDD7:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CDE6;
L_2C8CDE4:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CDE6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CDEE;
L_2C8CDEE:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE5u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE5u)), &f);
    if (f.zf) goto L_2C8CE6B;
    goto L_2C8CDF6;
L_2C8CDF6:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CE14;
    goto L_2C8CE01;
L_2C8CE01:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CE14;
L_2C8CE14:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CE33;
    goto L_2C8CE20;
L_2C8CE20:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CE33;
L_2C8CE33:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CE52;
    goto L_2C8CE3F;
L_2C8CE3F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CE52;
L_2C8CE52:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CE6D;
    goto L_2C8CE5E;
L_2C8CE5E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CE6D;
L_2C8CE6B:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CE6D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CE75;
L_2C8CE75:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE9u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE9u)), &f);
    if (f.zf) goto L_2C8CEF2;
    goto L_2C8CE7D;
L_2C8CE7D:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CE9B;
    goto L_2C8CE88;
L_2C8CE88:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CE9B;
L_2C8CE9B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CEBA;
    goto L_2C8CEA7;
L_2C8CEA7:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CEBA;
L_2C8CEBA:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CED9;
    goto L_2C8CEC6;
L_2C8CEC6:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CED9;
L_2C8CED9:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFECu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFECu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CEF4;
    goto L_2C8CEE5;
L_2C8CEE5:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CEF4;
L_2C8CEF2:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CEF4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CEFC;
L_2C8CEFC:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEDu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEDu)), &f);
    if (f.zf) goto L_2C8CF79;
    goto L_2C8CF04;
L_2C8CF04:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CF22;
    goto L_2C8CF0F;
L_2C8CF0F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CF22;
L_2C8CF22:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CF41;
    goto L_2C8CF2E;
L_2C8CF2E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CF41;
L_2C8CF41:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEFu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEFu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CF60;
    goto L_2C8CF4D;
L_2C8CF4D:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CF60;
L_2C8CF60:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF0u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CF7B;
    goto L_2C8CF6C;
L_2C8CF6C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8CF7B;
L_2C8CF79:
    esi = (uint32_t)(logic32(0, &f));
L_2C8CF7B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CF83;
L_2C8CF83:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF1u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF1u)), &f);
    if (f.zf) goto L_2C8D001;
    goto L_2C8CF8B;
L_2C8CF8B:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF1u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CFAA;
    goto L_2C8CF97;
L_2C8CF97:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CFAA;
L_2C8CFAA:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF2u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CFC9;
    goto L_2C8CFB6;
L_2C8CFB6:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CFC9;
L_2C8CFC9:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CFE8;
    goto L_2C8CFD5;
L_2C8CFD5:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8CFE8;
L_2C8CFE8:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8D003;
    goto L_2C8CFF4;
L_2C8CFF4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8D003;
L_2C8D001:
    esi = (uint32_t)(logic32(0, &f));
L_2C8D003:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8D00B;
L_2C8D00B:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF5u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF5u)), &f);
    if (f.zf) goto L_2C8D088;
    goto L_2C8D013;
L_2C8D013:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8D031;
    goto L_2C8D01E;
L_2C8D01E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8D031;
L_2C8D031:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8D050;
    goto L_2C8D03D;
L_2C8D03D:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8D050;
L_2C8D050:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8D06F;
    goto L_2C8D05C;
L_2C8D05C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8D06F;
L_2C8D06F:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8D08A;
    goto L_2C8D07B;
L_2C8D07B:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8D08A;
L_2C8D088:
    esi = (uint32_t)(logic32(0, &f));
L_2C8D08A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8D092;
L_2C8D092:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF9u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF9u)), &f);
    if (f.zf) goto L_2C8D10F;
    goto L_2C8D09A;
L_2C8D09A:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8D0B8;
    goto L_2C8D0A5;
L_2C8D0A5:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8D0B8;
L_2C8D0B8:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8D0D7;
    goto L_2C8D0C4;
L_2C8D0C4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8D0D7;
L_2C8D0D7:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8D0F6;
    goto L_2C8D0E3;
L_2C8D0E3:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8D0F6;
L_2C8D0F6:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8D111;
    goto L_2C8D102;
L_2C8D102:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2C8D111;
L_2C8D10F:
    esi = (uint32_t)(logic32(0, &f));
L_2C8D111:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8C207;
    goto L_2C8D119;
L_2C8D119:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2C8CD3E;
    goto L_2C8D129;
L_2C8D129:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C8CD3E;
    goto L_2C8D13C;
L_2C8D13C:
    eax = (uint32_t)(edx);
    goto L_2C8C5A6;
L_2C8D143:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2C8D166;
    goto L_2C8D153;
L_2C8D153:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8D247;
    goto L_2C8D166;
L_2C8D166:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2C8D185;
    goto L_2C8D172;
L_2C8D172:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8D247;
    goto L_2C8D185;
L_2C8D185:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2C8D1A4;
    goto L_2C8D191;
L_2C8D191:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8D247;
    goto L_2C8D1A4;
L_2C8D1A4:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
L_2C8D1AC:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2C8D247;
    goto L_2C8D1B4;
L_2C8D1B4:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    goto L_2C8D247;
L_2C8D1C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2C8D1E3;
    goto L_2C8D1D4;
L_2C8D1D4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8D247;
    goto L_2C8D1E3;
L_2C8D1E3:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2C8D1FE;
    goto L_2C8D1EF;
L_2C8D1EF:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8D247;
    goto L_2C8D1FE;
L_2C8D1FE:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    goto L_2C8D1AC;
L_2C8D208:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2C8D227;
    goto L_2C8D218;
L_2C8D218:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8D247;
    goto L_2C8D227;
L_2C8D227:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    goto L_2C8D1AC;
L_2C8D234:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
    goto L_2C8D1AC;
L_2C8D245:
    eax = (uint32_t)(logic32(0, &f));
L_2C8D247:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C8BD79u: goto L_2C8BD79; case 0x2C8BD8Eu: goto L_2C8BD8E; case 0x2C8BD95u: goto L_2C8BD95; case 0x2C8BD9Cu: goto L_2C8BD9C; case 0x2C8BDA3u: goto L_2C8BDA3; case 0x2C8BDAAu: goto L_2C8BDAA; case 0x2C8BDB9u: goto L_2C8BDB9; case 0x2C8BDBFu: goto L_2C8BDBF; case 0x2C8BDC9u: goto L_2C8BDC9; case 0x2C8BDDCu: goto L_2C8BDDC; case 0x2C8BDE8u: goto L_2C8BDE8; case 0x2C8BDFBu: goto L_2C8BDFB; case 0x2C8BE07u: goto L_2C8BE07; case 0x2C8BE1Au: goto L_2C8BE1A; case 0x2C8BE26u: goto L_2C8BE26; case 0x2C8BE33u: goto L_2C8BE33; case 0x2C8BE35u: goto L_2C8BE35; case 0x2C8BE3Du: goto L_2C8BE3D; case 0x2C8BE45u: goto L_2C8BE45; case 0x2C8BE51u: goto L_2C8BE51; case 0x2C8BE64u: goto L_2C8BE64; case 0x2C8BE70u: goto L_2C8BE70; case 0x2C8BE83u: goto L_2C8BE83; case 0x2C8BE8Fu: goto L_2C8BE8F; case 0x2C8BEA2u: goto L_2C8BEA2; case 0x2C8BEAEu: goto L_2C8BEAE; case 0x2C8BEBBu: goto L_2C8BEBB; case 0x2C8BEBDu: goto L_2C8BEBD; case 0x2C8BEC5u: goto L_2C8BEC5; case 0x2C8BECDu: goto L_2C8BECD; case 0x2C8BED9u: goto L_2C8BED9; case 0x2C8BEECu: goto L_2C8BEEC; case 0x2C8BEF8u: goto L_2C8BEF8; case 0x2C8BF0Bu: goto L_2C8BF0B; case 0x2C8BF17u: goto L_2C8BF17; case 0x2C8BF2Au: goto L_2C8BF2A; case 0x2C8BF36u: goto L_2C8BF36; case 0x2C8BF43u: goto L_2C8BF43; case 0x2C8BF45u: goto L_2C8BF45; case 0x2C8BF4Du: goto L_2C8BF4D; case 0x2C8BF55u: goto L_2C8BF55; case 0x2C8BF61u: goto L_2C8BF61; case 0x2C8BF74u: goto L_2C8BF74; case 0x2C8BF80u: goto L_2C8BF80; case 0x2C8BF93u: goto L_2C8BF93; case 0x2C8BF9Fu: goto L_2C8BF9F; case 0x2C8BFB2u: goto L_2C8BFB2; case 0x2C8BFBEu: goto L_2C8BFBE; case 0x2C8BFCBu: goto L_2C8BFCB; case 0x2C8BFCDu: goto L_2C8BFCD; case 0x2C8BFD5u: goto L_2C8BFD5; case 0x2C8BFDDu: goto L_2C8BFDD; case 0x2C8BFE9u: goto L_2C8BFE9; case 0x2C8BFFCu: goto L_2C8BFFC; case 0x2C8C008u: goto L_2C8C008; case 0x2C8C01Bu: goto L_2C8C01B; case 0x2C8C027u: goto L_2C8C027; case 0x2C8C03Au: goto L_2C8C03A; case 0x2C8C046u: goto L_2C8C046; case 0x2C8C053u: goto L_2C8C053; case 0x2C8C055u: goto L_2C8C055; case 0x2C8C05Du: goto L_2C8C05D; case 0x2C8C065u: goto L_2C8C065; case 0x2C8C071u: goto L_2C8C071; case 0x2C8C084u: goto L_2C8C084; case 0x2C8C090u: goto L_2C8C090; case 0x2C8C0A3u: goto L_2C8C0A3; case 0x2C8C0AFu: goto L_2C8C0AF; case 0x2C8C0C2u: goto L_2C8C0C2; case 0x2C8C0CEu: goto L_2C8C0CE; case 0x2C8C0DBu: goto L_2C8C0DB; case 0x2C8C0DDu: goto L_2C8C0DD; case 0x2C8C0E5u: goto L_2C8C0E5; case 0x2C8C0EDu: goto L_2C8C0ED; case 0x2C8C0F9u: goto L_2C8C0F9; case 0x2C8C10Cu: goto L_2C8C10C; case 0x2C8C118u: goto L_2C8C118; case 0x2C8C12Bu: goto L_2C8C12B; case 0x2C8C137u: goto L_2C8C137; case 0x2C8C14Au: goto L_2C8C14A; case 0x2C8C156u: goto L_2C8C156; case 0x2C8C163u: goto L_2C8C163; case 0x2C8C165u: goto L_2C8C165; case 0x2C8C16Du: goto L_2C8C16D; case 0x2C8C175u: goto L_2C8C175; case 0x2C8C181u: goto L_2C8C181; case 0x2C8C190u: goto L_2C8C190; case 0x2C8C19Cu: goto L_2C8C19C; case 0x2C8C1ABu: goto L_2C8C1AB; case 0x2C8C1B7u: goto L_2C8C1B7; case 0x2C8C1C6u: goto L_2C8C1C6; case 0x2C8C1D2u: goto L_2C8C1D2; case 0x2C8C1DFu: goto L_2C8C1DF; case 0x2C8C1E1u: goto L_2C8C1E1; case 0x2C8C1E5u: goto L_2C8C1E5; case 0x2C8C1EBu: goto L_2C8C1EB; case 0x2C8C1F3u: goto L_2C8C1F3; case 0x2C8C200u: goto L_2C8C200; case 0x2C8C207u: goto L_2C8C207; case 0x2C8C20Eu: goto L_2C8C20E; case 0x2C8C216u: goto L_2C8C216; case 0x2C8C221u: goto L_2C8C221; case 0x2C8C230u: goto L_2C8C230; case 0x2C8C23Cu: goto L_2C8C23C; case 0x2C8C24Bu: goto L_2C8C24B; case 0x2C8C257u: goto L_2C8C257; case 0x2C8C266u: goto L_2C8C266; case 0x2C8C272u: goto L_2C8C272; case 0x2C8C27Fu: goto L_2C8C27F; case 0x2C8C281u: goto L_2C8C281; case 0x2C8C285u: goto L_2C8C285; case 0x2C8C28Du: goto L_2C8C28D; case 0x2C8C298u: goto L_2C8C298; case 0x2C8C2ABu: goto L_2C8C2AB; case 0x2C8C2B7u: goto L_2C8C2B7; case 0x2C8C2CAu: goto L_2C8C2CA; case 0x2C8C2D6u: goto L_2C8C2D6; case 0x2C8C2E9u: goto L_2C8C2E9; case 0x2C8C2F5u: goto L_2C8C2F5; case 0x2C8C302u: goto L_2C8C302; case 0x2C8C304u: goto L_2C8C304; case 0x2C8C30Cu: goto L_2C8C30C; case 0x2C8C314u: goto L_2C8C314; case 0x2C8C31Fu: goto L_2C8C31F; case 0x2C8C332u: goto L_2C8C332; case 0x2C8C33Eu: goto L_2C8C33E; case 0x2C8C351u: goto L_2C8C351; case 0x2C8C35Du: goto L_2C8C35D; case 0x2C8C370u: goto L_2C8C370; case 0x2C8C37Cu: goto L_2C8C37C; case 0x2C8C389u: goto L_2C8C389; case 0x2C8C38Bu: goto L_2C8C38B; case 0x2C8C393u: goto L_2C8C393; case 0x2C8C39Bu: goto L_2C8C39B; case 0x2C8C3A6u: goto L_2C8C3A6; case 0x2C8C3B9u: goto L_2C8C3B9; case 0x2C8C3C5u: goto L_2C8C3C5; case 0x2C8C3D8u: goto L_2C8C3D8; case 0x2C8C3E4u: goto L_2C8C3E4; case 0x2C8C3F7u: goto L_2C8C3F7; case 0x2C8C403u: goto L_2C8C403; case 0x2C8C410u: goto L_2C8C410; case 0x2C8C412u: goto L_2C8C412; case 0x2C8C41Au: goto L_2C8C41A; case 0x2C8C422u: goto L_2C8C422; case 0x2C8C42Eu: goto L_2C8C42E; case 0x2C8C441u: goto L_2C8C441; case 0x2C8C44Du: goto L_2C8C44D; case 0x2C8C460u: goto L_2C8C460; case 0x2C8C46Cu: goto L_2C8C46C; case 0x2C8C47Fu: goto L_2C8C47F; case 0x2C8C48Bu: goto L_2C8C48B; case 0x2C8C498u: goto L_2C8C498; case 0x2C8C49Au: goto L_2C8C49A; case 0x2C8C4A2u: goto L_2C8C4A2; case 0x2C8C4AAu: goto L_2C8C4AA; case 0x2C8C4B5u: goto L_2C8C4B5; case 0x2C8C4C8u: goto L_2C8C4C8; case 0x2C8C4D4u: goto L_2C8C4D4; case 0x2C8C4E7u: goto L_2C8C4E7; case 0x2C8C4F3u: goto L_2C8C4F3; case 0x2C8C506u: goto L_2C8C506; case 0x2C8C512u: goto L_2C8C512; case 0x2C8C51Fu: goto L_2C8C51F; case 0x2C8C521u: goto L_2C8C521; case 0x2C8C529u: goto L_2C8C529; case 0x2C8C531u: goto L_2C8C531; case 0x2C8C53Cu: goto L_2C8C53C; case 0x2C8C54Bu: goto L_2C8C54B; case 0x2C8C557u: goto L_2C8C557; case 0x2C8C566u: goto L_2C8C566; case 0x2C8C572u: goto L_2C8C572; case 0x2C8C581u: goto L_2C8C581; case 0x2C8C585u: goto L_2C8C585; case 0x2C8C591u: goto L_2C8C591; case 0x2C8C59Eu: goto L_2C8C59E; case 0x2C8C5A0u: goto L_2C8C5A0; case 0x2C8C5A4u: goto L_2C8C5A4; case 0x2C8C5A6u: goto L_2C8C5A6; case 0x2C8C5ACu: goto L_2C8C5AC; case 0x2C8C5B4u: goto L_2C8C5B4; case 0x2C8C5BFu: goto L_2C8C5BF; case 0x2C8C5D2u: goto L_2C8C5D2; case 0x2C8C5DEu: goto L_2C8C5DE; case 0x2C8C5F1u: goto L_2C8C5F1; case 0x2C8C5FDu: goto L_2C8C5FD; case 0x2C8C610u: goto L_2C8C610; case 0x2C8C61Cu: goto L_2C8C61C; case 0x2C8C629u: goto L_2C8C629; case 0x2C8C62Bu: goto L_2C8C62B; case 0x2C8C633u: goto L_2C8C633; case 0x2C8C63Bu: goto L_2C8C63B; case 0x2C8C646u: goto L_2C8C646; case 0x2C8C659u: goto L_2C8C659; case 0x2C8C665u: goto L_2C8C665; case 0x2C8C678u: goto L_2C8C678; case 0x2C8C684u: goto L_2C8C684; case 0x2C8C697u: goto L_2C8C697; case 0x2C8C6A3u: goto L_2C8C6A3; case 0x2C8C6B0u: goto L_2C8C6B0; case 0x2C8C6B2u: goto L_2C8C6B2; case 0x2C8C6BAu: goto L_2C8C6BA; case 0x2C8C6C2u: goto L_2C8C6C2; case 0x2C8C6CDu: goto L_2C8C6CD; case 0x2C8C6E0u: goto L_2C8C6E0; case 0x2C8C6ECu: goto L_2C8C6EC; case 0x2C8C6FFu: goto L_2C8C6FF; case 0x2C8C70Bu: goto L_2C8C70B; case 0x2C8C71Eu: goto L_2C8C71E; case 0x2C8C72Au: goto L_2C8C72A; case 0x2C8C737u: goto L_2C8C737; case 0x2C8C739u: goto L_2C8C739; case 0x2C8C741u: goto L_2C8C741; case 0x2C8C749u: goto L_2C8C749; case 0x2C8C754u: goto L_2C8C754; case 0x2C8C767u: goto L_2C8C767; case 0x2C8C773u: goto L_2C8C773; case 0x2C8C786u: goto L_2C8C786; case 0x2C8C792u: goto L_2C8C792; case 0x2C8C7A5u: goto L_2C8C7A5; case 0x2C8C7B1u: goto L_2C8C7B1; case 0x2C8C7BEu: goto L_2C8C7BE; case 0x2C8C7C0u: goto L_2C8C7C0; case 0x2C8C7C8u: goto L_2C8C7C8; case 0x2C8C7D0u: goto L_2C8C7D0; case 0x2C8C7DBu: goto L_2C8C7DB; case 0x2C8C7EEu: goto L_2C8C7EE; case 0x2C8C7FAu: goto L_2C8C7FA; case 0x2C8C80Du: goto L_2C8C80D; case 0x2C8C819u: goto L_2C8C819; case 0x2C8C82Cu: goto L_2C8C82C; case 0x2C8C838u: goto L_2C8C838; case 0x2C8C845u: goto L_2C8C845; case 0x2C8C847u: goto L_2C8C847; case 0x2C8C84Fu: goto L_2C8C84F; case 0x2C8C857u: goto L_2C8C857; case 0x2C8C863u: goto L_2C8C863; case 0x2C8C876u: goto L_2C8C876; case 0x2C8C882u: goto L_2C8C882; case 0x2C8C895u: goto L_2C8C895; case 0x2C8C8A1u: goto L_2C8C8A1; case 0x2C8C8B4u: goto L_2C8C8B4; case 0x2C8C8C0u: goto L_2C8C8C0; case 0x2C8C8CDu: goto L_2C8C8CD; case 0x2C8C8CFu: goto L_2C8C8CF; case 0x2C8C8D7u: goto L_2C8C8D7; case 0x2C8C8DFu: goto L_2C8C8DF; case 0x2C8C8EAu: goto L_2C8C8EA; case 0x2C8C8FDu: goto L_2C8C8FD; case 0x2C8C909u: goto L_2C8C909; case 0x2C8C91Cu: goto L_2C8C91C; case 0x2C8C928u: goto L_2C8C928; case 0x2C8C93Bu: goto L_2C8C93B; case 0x2C8C947u: goto L_2C8C947; case 0x2C8C954u: goto L_2C8C954; case 0x2C8C956u: goto L_2C8C956; case 0x2C8C95Eu: goto L_2C8C95E; case 0x2C8C96Eu: goto L_2C8C96E; case 0x2C8C97Eu: goto L_2C8C97E; case 0x2C8C986u: goto L_2C8C986; case 0x2C8C991u: goto L_2C8C991; case 0x2C8C9A4u: goto L_2C8C9A4; case 0x2C8C9B0u: goto L_2C8C9B0; case 0x2C8C9C3u: goto L_2C8C9C3; case 0x2C8C9CFu: goto L_2C8C9CF; case 0x2C8C9E2u: goto L_2C8C9E2; case 0x2C8C9EEu: goto L_2C8C9EE; case 0x2C8C9FBu: goto L_2C8C9FB; case 0x2C8C9FDu: goto L_2C8C9FD; case 0x2C8CA05u: goto L_2C8CA05; case 0x2C8CA0Du: goto L_2C8CA0D; case 0x2C8CA18u: goto L_2C8CA18; case 0x2C8CA2Bu: goto L_2C8CA2B; case 0x2C8CA37u: goto L_2C8CA37; case 0x2C8CA4Au: goto L_2C8CA4A; case 0x2C8CA56u: goto L_2C8CA56; case 0x2C8CA69u: goto L_2C8CA69; case 0x2C8CA75u: goto L_2C8CA75; case 0x2C8CA82u: goto L_2C8CA82; case 0x2C8CA84u: goto L_2C8CA84; case 0x2C8CA8Cu: goto L_2C8CA8C; case 0x2C8CA94u: goto L_2C8CA94; case 0x2C8CA9Fu: goto L_2C8CA9F; case 0x2C8CAB2u: goto L_2C8CAB2; case 0x2C8CABEu: goto L_2C8CABE; case 0x2C8CAD1u: goto L_2C8CAD1; case 0x2C8CADDu: goto L_2C8CADD; case 0x2C8CAF0u: goto L_2C8CAF0; case 0x2C8CAFCu: goto L_2C8CAFC; case 0x2C8CB09u: goto L_2C8CB09; case 0x2C8CB0Bu: goto L_2C8CB0B; case 0x2C8CB13u: goto L_2C8CB13; case 0x2C8CB1Bu: goto L_2C8CB1B; case 0x2C8CB26u: goto L_2C8CB26; case 0x2C8CB39u: goto L_2C8CB39; case 0x2C8CB45u: goto L_2C8CB45; case 0x2C8CB58u: goto L_2C8CB58; case 0x2C8CB64u: goto L_2C8CB64; case 0x2C8CB77u: goto L_2C8CB77; case 0x2C8CB83u: goto L_2C8CB83; case 0x2C8CB90u: goto L_2C8CB90; case 0x2C8CB92u: goto L_2C8CB92; case 0x2C8CB9Au: goto L_2C8CB9A; case 0x2C8CBA2u: goto L_2C8CBA2; case 0x2C8CBADu: goto L_2C8CBAD; case 0x2C8CBC0u: goto L_2C8CBC0; case 0x2C8CBCCu: goto L_2C8CBCC; case 0x2C8CBDFu: goto L_2C8CBDF; case 0x2C8CBEBu: goto L_2C8CBEB; case 0x2C8CBFEu: goto L_2C8CBFE; case 0x2C8CC0Au: goto L_2C8CC0A; case 0x2C8CC17u: goto L_2C8CC17; case 0x2C8CC19u: goto L_2C8CC19; case 0x2C8CC21u: goto L_2C8CC21; case 0x2C8CC29u: goto L_2C8CC29; case 0x2C8CC35u: goto L_2C8CC35; case 0x2C8CC48u: goto L_2C8CC48; case 0x2C8CC54u: goto L_2C8CC54; case 0x2C8CC67u: goto L_2C8CC67; case 0x2C8CC73u: goto L_2C8CC73; case 0x2C8CC86u: goto L_2C8CC86; case 0x2C8CC92u: goto L_2C8CC92; case 0x2C8CC9Fu: goto L_2C8CC9F; case 0x2C8CCA1u: goto L_2C8CCA1; case 0x2C8CCA9u: goto L_2C8CCA9; case 0x2C8CCB1u: goto L_2C8CCB1; case 0x2C8CCBCu: goto L_2C8CCBC; case 0x2C8CCCFu: goto L_2C8CCCF; case 0x2C8CCDBu: goto L_2C8CCDB; case 0x2C8CCEEu: goto L_2C8CCEE; case 0x2C8CCFAu: goto L_2C8CCFA; case 0x2C8CD0Du: goto L_2C8CD0D; case 0x2C8CD19u: goto L_2C8CD19; case 0x2C8CD26u: goto L_2C8CD26; case 0x2C8CD28u: goto L_2C8CD28; case 0x2C8CD30u: goto L_2C8CD30; case 0x2C8CD3Eu: goto L_2C8CD3E; case 0x2C8CD4Eu: goto L_2C8CD4E; case 0x2C8CD61u: goto L_2C8CD61; case 0x2C8CD66u: goto L_2C8CD66; case 0x2C8CD6Eu: goto L_2C8CD6E; case 0x2C8CD7Au: goto L_2C8CD7A; case 0x2C8CD8Du: goto L_2C8CD8D; case 0x2C8CD99u: goto L_2C8CD99; case 0x2C8CDACu: goto L_2C8CDAC; case 0x2C8CDB8u: goto L_2C8CDB8; case 0x2C8CDCBu: goto L_2C8CDCB; case 0x2C8CDD7u: goto L_2C8CDD7; case 0x2C8CDE4u: goto L_2C8CDE4; case 0x2C8CDE6u: goto L_2C8CDE6; case 0x2C8CDEEu: goto L_2C8CDEE; case 0x2C8CDF6u: goto L_2C8CDF6; case 0x2C8CE01u: goto L_2C8CE01; case 0x2C8CE14u: goto L_2C8CE14; case 0x2C8CE20u: goto L_2C8CE20; case 0x2C8CE33u: goto L_2C8CE33; case 0x2C8CE3Fu: goto L_2C8CE3F; case 0x2C8CE52u: goto L_2C8CE52; case 0x2C8CE5Eu: goto L_2C8CE5E; case 0x2C8CE6Bu: goto L_2C8CE6B; case 0x2C8CE6Du: goto L_2C8CE6D; case 0x2C8CE75u: goto L_2C8CE75; case 0x2C8CE7Du: goto L_2C8CE7D; case 0x2C8CE88u: goto L_2C8CE88; case 0x2C8CE9Bu: goto L_2C8CE9B; case 0x2C8CEA7u: goto L_2C8CEA7; case 0x2C8CEBAu: goto L_2C8CEBA; case 0x2C8CEC6u: goto L_2C8CEC6; case 0x2C8CED9u: goto L_2C8CED9; case 0x2C8CEE5u: goto L_2C8CEE5; case 0x2C8CEF2u: goto L_2C8CEF2; case 0x2C8CEF4u: goto L_2C8CEF4; case 0x2C8CEFCu: goto L_2C8CEFC; case 0x2C8CF04u: goto L_2C8CF04; case 0x2C8CF0Fu: goto L_2C8CF0F; case 0x2C8CF22u: goto L_2C8CF22; case 0x2C8CF2Eu: goto L_2C8CF2E; case 0x2C8CF41u: goto L_2C8CF41; case 0x2C8CF4Du: goto L_2C8CF4D; case 0x2C8CF60u: goto L_2C8CF60; case 0x2C8CF6Cu: goto L_2C8CF6C; case 0x2C8CF79u: goto L_2C8CF79; case 0x2C8CF7Bu: goto L_2C8CF7B; case 0x2C8CF83u: goto L_2C8CF83; case 0x2C8CF8Bu: goto L_2C8CF8B; case 0x2C8CF97u: goto L_2C8CF97; case 0x2C8CFAAu: goto L_2C8CFAA; case 0x2C8CFB6u: goto L_2C8CFB6; case 0x2C8CFC9u: goto L_2C8CFC9; case 0x2C8CFD5u: goto L_2C8CFD5; case 0x2C8CFE8u: goto L_2C8CFE8; case 0x2C8CFF4u: goto L_2C8CFF4; case 0x2C8D001u: goto L_2C8D001; case 0x2C8D003u: goto L_2C8D003; case 0x2C8D00Bu: goto L_2C8D00B; case 0x2C8D013u: goto L_2C8D013; case 0x2C8D01Eu: goto L_2C8D01E; case 0x2C8D031u: goto L_2C8D031; case 0x2C8D03Du: goto L_2C8D03D; case 0x2C8D050u: goto L_2C8D050; case 0x2C8D05Cu: goto L_2C8D05C; case 0x2C8D06Fu: goto L_2C8D06F; case 0x2C8D07Bu: goto L_2C8D07B; case 0x2C8D088u: goto L_2C8D088; case 0x2C8D08Au: goto L_2C8D08A; case 0x2C8D092u: goto L_2C8D092; case 0x2C8D09Au: goto L_2C8D09A; case 0x2C8D0A5u: goto L_2C8D0A5; case 0x2C8D0B8u: goto L_2C8D0B8; case 0x2C8D0C4u: goto L_2C8D0C4; case 0x2C8D0D7u: goto L_2C8D0D7; case 0x2C8D0E3u: goto L_2C8D0E3; case 0x2C8D0F6u: goto L_2C8D0F6; case 0x2C8D102u: goto L_2C8D102; case 0x2C8D10Fu: goto L_2C8D10F; case 0x2C8D111u: goto L_2C8D111; case 0x2C8D119u: goto L_2C8D119; case 0x2C8D129u: goto L_2C8D129; case 0x2C8D13Cu: goto L_2C8D13C; case 0x2C8D143u: goto L_2C8D143; case 0x2C8D153u: goto L_2C8D153; case 0x2C8D166u: goto L_2C8D166; case 0x2C8D172u: goto L_2C8D172; case 0x2C8D185u: goto L_2C8D185; case 0x2C8D191u: goto L_2C8D191; case 0x2C8D1A4u: goto L_2C8D1A4; case 0x2C8D1ACu: goto L_2C8D1AC; case 0x2C8D1B4u: goto L_2C8D1B4; case 0x2C8D1C4u: goto L_2C8D1C4; case 0x2C8D1D4u: goto L_2C8D1D4; case 0x2C8D1E3u: goto L_2C8D1E3; case 0x2C8D1EFu: goto L_2C8D1EF; case 0x2C8D1FEu: goto L_2C8D1FE; case 0x2C8D208u: goto L_2C8D208; case 0x2C8D218u: goto L_2C8D218; case 0x2C8D227u: goto L_2C8D227; case 0x2C8D234u: goto L_2C8D234; case 0x2C8D245u: goto L_2C8D245; case 0x2C8D247u: goto L_2C8D247; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C8D24C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D24C:
    { jt_ = TL32((uint32_t)(ebp + eax*8 + 0xC95E02C8u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C8D24Cu: goto L_2C8D24C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C8D2CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D2CD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), ebx, &f);
    if (!f.zf) goto L_2C8D2F6;
    goto L_2C8D2EB;
L_2C8D2EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_2C8D2F6:
    esi = (uint32_t)(TL32((uint32_t)(0x2C98048u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8D319u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2C8D323;
    goto L_2C8D31F;
L_2C8D31F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8D3A2;
L_2C8D323:
    if ((f.zf || f.sf != f.of)) goto L_2C8D361;
    goto L_2C8D325;
L_2C8D325:
    (void)sub32(edi, (uint32_t)0x7FFFFFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8D361;
    goto L_2C8D32D;
L_2C8D32D:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8D34B;
    goto L_2C8D338;
L_2C8D338:
    esp -= 4; M32(esp) = 0x2C8D33Du; SPILL(); f_2C7EBC0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8D35F;
    goto L_2C8D343;
L_2C8D343:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_2C8D35C;
L_2C8D34B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8D351u; SPILL(); f_2C10CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8D35F;
    goto L_2C8D356;
L_2C8D356:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_2C8D35C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2C8D35F:
    ebx = (uint32_t)(eax);
L_2C8D361:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C8D31F;
    goto L_2C8D365;
L_2C8D365:
    eax = (uint32_t)((uint32_t)(edi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8D371u; SPILL(); f_2C7D5D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8D383u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8D398;
    goto L_2C8D387;
L_2C8D387:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9810Cu)); esp -= 4; M32(esp) = 0x2C8D395u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_2C8D398:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8D39Eu; SPILL(); f_2C7C82B(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8D3A2:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C8D3B2u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8D3B4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D3B4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C8D3C7u; SPILL(); f_2C7C7A4(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8D3E2u; SPILL(); f_2C8D2CD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8D3F2;
    goto L_2C8D3EB;
L_2C8D3EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8D3F2:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8D3F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D3F4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C8D40D;
    goto L_2C8D406;
L_2C8D406:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8D4A7;
L_2C8D40D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_2C8D488;
    goto L_2C8D413;
L_2C8D413:
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8D488;
    goto L_2C8D41A;
L_2C8D41A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C8D420:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C8D47E;
    goto L_2C8D42C;
L_2C8D42C:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_2C8D47E;
    goto L_2C8D431;
L_2C8D431:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C8D474;
    goto L_2C8D438;
L_2C8D438:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFDu)), &f);
    if (!f.zf) goto L_2C8D474;
    goto L_2C8D43D;
L_2C8D43D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C8D46A;
    goto L_2C8D444;
L_2C8D444:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFEu)), &f);
    if (!f.zf) goto L_2C8D46A;
    goto L_2C8D449;
L_2C8D449:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C8D460;
    goto L_2C8D450;
L_2C8D450:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFFu)), &f);
    if (!f.zf) goto L_2C8D460;
    goto L_2C8D455;
L_2C8D455:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.cf) goto L_2C8D420;
    goto L_2C8D45E;
L_2C8D45E:
    goto L_2C8D48E;
L_2C8D460:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    goto L_2C8D4B0;
L_2C8D46A:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    goto L_2C8D4B0;
L_2C8D474:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    goto L_2C8D4B0;
L_2C8D47E:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    goto L_2C8D4B0;
L_2C8D488:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C8D48E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2C8D4A0;
L_2C8D493:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C8D4AA;
    goto L_2C8D499;
L_2C8D499:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2C8D4AA;
    goto L_2C8D49D;
L_2C8D49D:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_2C8D4A0:
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_2C8D493;
    goto L_2C8D4A4;
L_2C8D4A4:
    eax = (uint32_t)(logic32(0, &f));
L_2C8D4A6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C8D4A7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8D4AA:
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
L_2C8D4B0:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    goto L_2C8D4A6;
}

void f_2C8D4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C8D4D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2C8D4E3;
    goto L_2C8D4DA;
L_2C8D4DA:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_2C8D4D4;
L_2C8D4E3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edi);
L_2C8D4E8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2C8D4FA;
    goto L_2C8D4EE;
L_2C8D4EE:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_2C8D4E8;
    goto L_2C8D4F7;
L_2C8D4F7:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_2C8D4FA:
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8D53E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D53E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    (void)sub32(TL32((uint32_t)(0x2CC4B9Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8D573;
    goto L_2C8D558;
L_2C8D558:
    esp -= 4; M32(esp) = 0x2C8D55Du; SPILL(); f_2C8D780(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) | (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x2C8D570u; SPILL(); f_2C8D5C3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8D573:
    MF64((uint32_t)(ebp + 0xFFFFFF7Au)) = ST(0);
    goto L_2C8D558;
}

void f_2C8D5BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D5BC:
    TS8((uint32_t)(ebp + 0xFFFFFD38u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFEu), &f)));
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8D61B;
    goto L_2C8D5CC;
L_2C8D5CC:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2C8D5F6;
    goto L_2C8D5DC;
L_2C8D5DC:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2C8D63B;
    goto L_2C8D5E0;
L_2C8D5E0:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_2C8D623;
    goto L_2C8D5E4;
L_2C8D5E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2C8D61B;
    goto L_2C8D5E8;
L_2C8D5E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_2C8D6A8;
L_2C8D5F6:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_2C8D61B;
    goto L_2C8D603;
L_2C8D603:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C8D61B;
    goto L_2C8D60C;
L_2C8D60C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_2C8D6A8;
L_2C8D61B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_2C8D623:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_2C8D64E;
    goto L_2C8D633;
L_2C8D633:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_2C8D67C;
    goto L_2C8D639;
L_2C8D639:
    goto L_2C8D5F6;
L_2C8D63B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_2C8D67C;
    goto L_2C8D64C;
L_2C8D64C:
    goto L_2C8D5F6;
L_2C8D64E:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x2CB5608u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2CB55F8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_2C8D6A8;
    goto L_2C8D674;
L_2C8D674:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CB5618u));
    goto L_2C8D6A8;
L_2C8D67C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x2CB5600u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2CB55F0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_2C8D6A8;
    goto L_2C8D6A2;
L_2C8D6A2:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CB5610u));
L_2C8D6A8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C8D6DA;
    goto L_2C8D6C0;
L_2C8D6C0:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2C8D6DA;
    goto L_2C8D6D2;
L_2C8D6D2:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_2C8D6DA:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8D6FDu; SPILL(); f_2C92218(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_2C8D61B;
}

void f_2C8D5C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D5C3:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8D61B;
    goto L_2C8D5CC;
L_2C8D5CC:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2C8D5F6;
    goto L_2C8D5DC;
L_2C8D5DC:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2C8D63B;
    goto L_2C8D5E0;
L_2C8D5E0:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_2C8D623;
    goto L_2C8D5E4;
L_2C8D5E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2C8D61B;
    goto L_2C8D5E8;
L_2C8D5E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_2C8D6A8;
L_2C8D5F6:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_2C8D61B;
    goto L_2C8D603;
L_2C8D603:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C8D61B;
    goto L_2C8D60C;
L_2C8D60C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_2C8D6A8;
L_2C8D61B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_2C8D623:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_2C8D64E;
    goto L_2C8D633;
L_2C8D633:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_2C8D67C;
    goto L_2C8D639;
L_2C8D639:
    goto L_2C8D5F6;
L_2C8D63B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_2C8D67C;
    goto L_2C8D64C;
L_2C8D64C:
    goto L_2C8D5F6;
L_2C8D64E:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x2CB5608u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2CB55F8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_2C8D6A8;
    goto L_2C8D674;
L_2C8D674:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CB5618u));
    goto L_2C8D6A8;
L_2C8D67C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x2CB5600u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2CB55F0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_2C8D6A8;
    goto L_2C8D6A2;
L_2C8D6A2:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CB5610u));
L_2C8D6A8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C8D6DA;
    goto L_2C8D6C0;
L_2C8D6C0:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2C8D6DA;
    goto L_2C8D6D2;
L_2C8D6D2:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_2C8D6DA:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8D6FDu; SPILL(); f_2C92218(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_2C8D61B;
}

void f_2C8D70A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D70A:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8D71Fu; SPILL(); f_2C8D73D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x2C8D735u; SPILL(); f_2C8D780(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C8D73Au; SPILL(); f_2C8D5BC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8D73D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D73D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFF4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (!f.zf) goto L_2C8D773;
    goto L_2C8D755;
L_2C8D755:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ebx) | (uint16_t)0x7FFFu), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shld32(eax, ebx, (uint8_t)0xBu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(ebx);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFFF6u)));
    goto L_2C8D776;
L_2C8D773:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
L_2C8D776:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8D780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D780:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_2C8D797;
    goto L_2C8D786;
L_2C8D786:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_2C8D79B;
L_2C8D797:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_2C8D79B:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x2CB563Cu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C8D780u: goto L_2C8D780; case 0x2C8D786u: goto L_2C8D786; case 0x2C8D797u: goto L_2C8D797; case 0x2C8D79Bu: goto L_2C8D79B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C8D7E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D7E7:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_2C8D7FE;
    goto L_2C8D7ED;
L_2C8D7ED:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_2C8D802;
L_2C8D7FE:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_2C8D802:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x2CB563Cu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    fxam(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u))) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(sar8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(rol8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)(eax >> 8))), &f));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C8D7E7u: goto L_2C8D7E7; case 0x2C8D7EDu: goto L_2C8D7ED; case 0x2C8D7FEu: goto L_2C8D7FE; case 0x2C8D802u: goto L_2C8D802; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C8D87D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C8D87D;
L_2C8D87A:
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_2C8D87D:
    esp -= 4; M32(esp) = 0x2C8D882u; SPILL(); f_2C8D939(c); RELOAD();
    goto L_2C8D87A;
}

void f_2C8D884(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D884:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_2C8D88B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D88B:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_2C8D88D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D88D:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_2C8D892(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D892:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C8D8AF;
    goto L_2C8D8A7;
L_2C8D8A7:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    esp += 4; SPILL(); return;
L_2C8D8AF:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2CB5634u));
    esp += 4; SPILL(); return;
}

void f_2C8D8BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D8BD:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C8D8DD;
    goto L_2C8D8D4;
L_2C8D8D4:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_2C8D8E4;
L_2C8D8DD:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2C8D8E4:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2C8D8BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D8BF:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C8D8DD;
    goto L_2C8D8D4;
L_2C8D8D4:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_2C8D8E4;
L_2C8D8DD:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2C8D8E4:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2C8D8E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D8E7:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C8D91C;
    goto L_2C8D8FC;
L_2C8D8FC:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C8D91C;
    goto L_2C8D913;
L_2C8D913:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_2C8D923;
L_2C8D91C:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2C8D923:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2C8D926(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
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
}

void f_2C8D939(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D939:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_2C8D943(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D943:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (f.zf) goto L_2C8D949;
    goto L_2C8D947;
L_2C8D947:
    ST(0) = -ST(0);
L_2C8D949:
    esp += 4; SPILL(); return;
}

void f_2C8D950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D950:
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
    if (f.zf) goto L_2C8D977;
    goto L_2C8D973;
L_2C8D973:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8D979;
L_2C8D977:
    eax = (uint32_t)(edi);
L_2C8D979:
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8D97D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8D97D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x2C8D9A3u; SPILL(); f_2C7C7A4(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2C8D9BBu; SPILL(); f_2C89381(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8D9C8u; SPILL(); f_2C909F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_2C8D9FC;
    goto L_2C8D9D1;
L_2C8D9D1:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C8D9E7;
    goto L_2C8D9D6;
L_2C8D9D6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8D9E2;
    goto L_2C8D9DB;
L_2C8D9DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8D9E2:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2C8D9E4:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C8DA16;
L_2C8D9E7:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2C8DA08;
    goto L_2C8D9EC;
L_2C8D9EC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8D9F8;
    goto L_2C8D9F1;
L_2C8D9F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8D9F8:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2C8D9E4;
L_2C8D9FC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C8D9EC;
    goto L_2C8DA02;
L_2C8DA02:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2C8D9D6;
    goto L_2C8DA08;
L_2C8DA08:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8DA14;
    goto L_2C8DA0D;
L_2C8DA0D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8DA14:
    eax = (uint32_t)(logic32(0, &f));
L_2C8DA16:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8DA23u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8DA25(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DA25:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x2C8DA4Bu; SPILL(); f_2C7C7A4(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2C8DA63u; SPILL(); f_2C89381(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DA70u; SPILL(); f_2C90F44(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_2C8DAA4;
    goto L_2C8DA79;
L_2C8DA79:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C8DA8F;
    goto L_2C8DA7E;
L_2C8DA7E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8DA8A;
    goto L_2C8DA83;
L_2C8DA83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8DA8A:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2C8DA8C:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C8DABE;
L_2C8DA8F:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2C8DAB0;
    goto L_2C8DA94;
L_2C8DA94:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8DAA0;
    goto L_2C8DA99;
L_2C8DA99:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8DAA0:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2C8DA8C;
L_2C8DAA4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C8DA94;
    goto L_2C8DAAA;
L_2C8DAAA:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2C8DA7E;
    goto L_2C8DAB0;
L_2C8DAB0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8DABC;
    goto L_2C8DAB5;
L_2C8DAB5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8DABC:
    eax = (uint32_t)(logic32(0, &f));
L_2C8DABE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8DACBu; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8DACD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DACD:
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
    if (!f.zf) goto L_2C8DAF9;
    goto L_2C8DAE3;
L_2C8DAE3:
    esp -= 4; M32(esp) = 0x2C8DAE8u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2C8DAED:
    esp -= 4; M32(esp) = 0x2C8DAF2u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2C8DB7C;
L_2C8DAF9:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_2C8DAE3;
    goto L_2C8DAFE;
L_2C8DAFE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8DB09;
    goto L_2C8DB07;
L_2C8DB07:
    eax = (uint32_t)(edx);
L_2C8DB09:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_2C8DB1D;
    goto L_2C8DB0F;
L_2C8DB0F:
    esp -= 4; M32(esp) = 0x2C8DB14u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2C8DAED;
L_2C8DB1D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8DB44;
    goto L_2C8DB2A;
L_2C8DB2A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2C8DB36;
    goto L_2C8DB30;
L_2C8DB30:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2C8DB39;
L_2C8DB36:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8DB39:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8DB2A;
    goto L_2C8DB41;
L_2C8DB41:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_2C8DB44:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2C8DB5D;
    goto L_2C8DB4B;
L_2C8DB4B:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_2C8DB5D;
    goto L_2C8DB50;
L_2C8DB50:
    goto L_2C8DB55;
L_2C8DB52:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
L_2C8DB55:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x39u, &f);
    if (f.zf) goto L_2C8DB52;
    goto L_2C8DB5B;
L_2C8DB5B:
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
L_2C8DB5D:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_2C8DB67;
    goto L_2C8DB62;
L_2C8DB62:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    goto L_2C8DB79;
L_2C8DB67:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DB6Du; SPILL(); f_2C843D0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DB76u; SPILL(); f_2C7E2F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2C8DB79:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C8DB7C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8DB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DB80:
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
    if (f.zf) goto L_2C8DBD0;
    goto L_2C8DBBD;
L_2C8DBBD:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2C8DBC9;
    goto L_2C8DBC1;
L_2C8DBC1:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C00u, &f));
    goto L_2C8DBF1;
L_2C8DBC9:
    edi = (uint32_t)((uint32_t)0x7FFFu);
    goto L_2C8DBF4;
L_2C8DBD0:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2C8DBE8;
    goto L_2C8DBD6;
L_2C8DBD6:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2C8DBE8;
    goto L_2C8DBDA;
L_2C8DBDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_2C8DC2A;
L_2C8DBE8:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C01u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_2C8DBF1:
    edi = (uint32_t)(((uint16_t)ebx));
L_2C8DBF4:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    goto L_2C8DC1C;
L_2C8DC09:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
L_2C8DC1C:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & edx), &f);
    if (f.zf) goto L_2C8DC09;
    goto L_2C8DC25;
L_2C8DC25:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_2C8DC2A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8DC33(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DC33:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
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
    esp -= 4; M32(esp) = 0x2C8DC5Eu; SPILL(); f_2C8DB80(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2C8DC79u; SPILL(); f_2C92357(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2C8DC99u; SPILL(); f_2C8436A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8DCB4;
    goto L_2C8DCA0;
L_2C8DCA0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8DCB2u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8DCB4:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DCC0u; SPILL(); f_2C7D8C0(c); RELOAD();
    SPILL(); rt_int3(c, 0x2C8DCC0u);
    { SPILL(); rt_call(c, 0x2C8DCC1u); return; }
}

void f_2C8DCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DCD0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_2C8DCF4;
    goto L_2C8DCDF;
L_2C8DCDF:
    edi = (uint32_t)(inc32(edi, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_2C8DCF4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_2C8DD10;
    goto L_2C8DCFC;
L_2C8DCFC:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_2C8DD10:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_2C8DD3C;
    goto L_2C8DD14;
L_2C8DD14:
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
    goto L_2C8DD83;
L_2C8DD3C:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_2C8DD4A:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_2C8DD4A;
    goto L_2C8DD56;
L_2C8DD56:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_2C8DD78;
    goto L_2C8DD6A;
L_2C8DD6A:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_2C8DD78;
    goto L_2C8DD70;
L_2C8DD70:
    if (f.cf) goto L_2C8DD81;
    goto L_2C8DD72;
L_2C8DD72:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_2C8DD81;
    goto L_2C8DD78;
L_2C8DD78:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x18u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x1Cu)), &f));
L_2C8DD81:
    ebx = (uint32_t)(logic32(0, &f));
L_2C8DD83:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    ebp = (uint32_t)(dec32(ebp, &f));
    if (!f.sf) goto L_2C8DD95;
    goto L_2C8DD8E;
L_2C8DD8E:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_2C8DD95:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2C8DDA9;
    goto L_2C8DDA2;
L_2C8DDA2:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_2C8DDA9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C8DDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DDB0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_2C8DDCA;
    goto L_2C8DDB5;
L_2C8DDB5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_2C8DDC0;
    goto L_2C8DDBA;
L_2C8DDBA:
    eax = (uint32_t)(shrd32(eax, edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_2C8DDC0:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_2C8DDCA:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C8DDCF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DDCF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DDD6u; SPILL(); f_2C84A18(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8DDD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DDD8:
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
    if (f.zf) goto L_2C8DE1A;
    goto L_2C8DDF6;
L_2C8DDF6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8DE07;
    goto L_2C8DDFA;
L_2C8DDFA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DE03u; SPILL(); f_2C92D7D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C8DE07:
    esp -= 4; M32(esp) = 0x2C8DE0Cu; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C8DE16u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2C8DE34;
L_2C8DE1A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8DE2B;
    goto L_2C8DE22;
L_2C8DE22:
    esp -= 4; M32(esp) = 0x2C8DE27u; SPILL(); f_2C92D7D(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_2C8DE30;
L_2C8DE2B:
    esp -= 4; M32(esp) = 0x2C8DE30u; SPILL(); f_2C92D7D(c); RELOAD();
L_2C8DE30:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_2C8DE34:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8DE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DE40:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C8DED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(esp);
L_2C8DE72:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ TL32((uint32_t)(ecx))), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C8DEC2;
    goto L_2C8DE87;
L_2C8DE87:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C8DE94;
    goto L_2C8DE90;
L_2C8DE90:
    (void)sub32(esi, edx, &f);
    if ((f.cf || f.zf)) goto L_2C8DEC2;
    goto L_2C8DE94;
L_2C8DE94:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(ebx + esi*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8DE72;
    goto L_2C8DEA6;
L_2C8DEA6:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x2C8DEB3u; SPILL(); f_2C931A5(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x2C8DEC0u; SPILL(); f_2C931C4(c); RELOAD();
    goto L_2C8DE72;
L_2C8DEC2:
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8DED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DED0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2C8DF15;
    goto L_2C8DEE2;
L_2C8DEE2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x2C8DEF0u; SPILL(); f_2C7C370(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DF02u; SPILL(); f_2C8DE40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_2C8DF15:
    esp += 4; SPILL(); return;
}

void f_2C8DF16(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DF16:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ebp = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DF2Bu; SPILL(); f_2C8DE40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C8DF32(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DF32:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(edx);
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2C8DF44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8DF49(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DF49:
    ebp = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DF56u; SPILL(); f_2C931A5(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { jt_ = esi; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C8DF49u: goto L_2C8DF49; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C8DF62(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DF62:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C8DF76u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DF76u; SPILL(); f_2C943F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8DF76(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DF76:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8DF7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DF7B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8DF8Bu; SPILL(); f_2C8DE40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C8DF92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DF92:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2CCE434u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCE438u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCE43Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCE440u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8DFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DFB0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CB452Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2C8DFBF:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_2C8DFD3;
    goto L_2C8DFC4;
L_2C8DFC4:
    esi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xCu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_2C8DFBF;
    goto L_2C8DFD3;
L_2C8DFD3:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2C8DFE3;
    goto L_2C8DFDE;
L_2C8DFDE:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_2C8DFE5;
    goto L_2C8DFE3;
L_2C8DFE3:
    eax = (uint32_t)(logic32(0, &f));
L_2C8DFE5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8DFE7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DFE7:
    { uint32_t v_ = TL32((uint32_t)(0x2CCE43Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C8DFF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2C8DFF4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8DFF4:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFD28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E000u; SPILL(); f_2C83230(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8E05B;
    goto L_2C8E010;
L_2C8E010:
    if (f.zf) goto L_2C8E027;
    goto L_2C8E012;
L_2C8E012:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2C8E03D;
    goto L_2C8E01B;
L_2C8E01B:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2C8E027;
    goto L_2C8E01F;
L_2C8E01F:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2C8E07C;
    goto L_2C8E023;
L_2C8E023:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (!f.zf) goto L_2C8E06A;
    goto L_2C8E027;
L_2C8E027:
    esp -= 4; M32(esp) = 0x2C8E02Cu; SPILL(); f_2C83FBF(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C8E049;
    goto L_2C8E035;
L_2C8E035:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8E191;
L_2C8E03D:
    esi = (uint32_t)((uint32_t)0x2CCE434u);
    eax = (uint32_t)(TL32((uint32_t)(0x2CCE434u)));
    goto L_2C8E09E;
L_2C8E049:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C8E053u; SPILL(); f_2C8DFB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_2C8E0AC;
L_2C8E05B:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_2C8E094;
    goto L_2C8E062;
L_2C8E062:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_2C8E088;
    goto L_2C8E067;
L_2C8E067:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C8E07C;
    goto L_2C8E06A;
L_2C8E06A:
    esp -= 4; M32(esp) = 0x2C8E06Fu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8E07Au; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C8E035;
L_2C8E07C:
    esi = (uint32_t)((uint32_t)0x2CCE43Cu);
    eax = (uint32_t)(TL32((uint32_t)(0x2CCE43Cu)));
    goto L_2C8E09E;
L_2C8E088:
    esi = (uint32_t)((uint32_t)0x2CCE438u);
    eax = (uint32_t)(TL32((uint32_t)(0x2CCE438u)));
    goto L_2C8E09E;
L_2C8E094:
    esi = (uint32_t)((uint32_t)0x2CCE440u);
    eax = (uint32_t)(TL32((uint32_t)(0x2CCE440u)));
L_2C8E09E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C8E0ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C8E0AC:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_2C8E191;
    goto L_2C8E0BB;
L_2C8E0BB:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_2C8E0C7;
    goto L_2C8E0C0;
L_2C8E0C0:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E0C7u; SPILL(); f_2C849F3(c); RELOAD();
L_2C8E0C7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (f.zf) goto L_2C8E0D3;
    goto L_2C8E0CC;
L_2C8E0CC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E0D2u; SPILL(); f_2C8756C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8E0D3:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_2C8E0E7;
    goto L_2C8E0DD;
L_2C8E0DD:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_2C8E0E7;
    goto L_2C8E0E2;
L_2C8E0E2:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2C8E102;
    goto L_2C8E0E7;
L_2C8E0E7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2C8E133;
    goto L_2C8E0F5;
L_2C8E0F5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x8Cu));
L_2C8E102:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2C8E133;
    goto L_2C8E107;
L_2C8E107:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CB4520u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
L_2C8E110:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CB4524u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x2CB4520u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if ((f.sf == f.of)) goto L_2C8E13A;
    goto L_2C8E121;
L_2C8E121:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    goto L_2C8E110;
L_2C8E133:
    esp -= 4; M32(esp) = 0x2C8E138u; SPILL(); f_2C83E88(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C8E13A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C8E146u; SPILL(); f_2C8E15B(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2C8E16A;
    goto L_2C8E14B;
L_2C8E14B:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x2C8E152u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8E16E;
L_2C8E16A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x2C8E16Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C8E16E:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_2C8E17E;
    goto L_2C8E174;
L_2C8E174:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_2C8E17E;
    goto L_2C8E179;
L_2C8E179:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2C8E18F;
    goto L_2C8E17E;
L_2C8E17E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2C8E18F;
    goto L_2C8E189;
L_2C8E189:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
L_2C8E18F:
    eax = (uint32_t)(logic32(0, &f));
L_2C8E191:
    esp -= 4; M32(esp) = 0x2C8E196u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C8E155(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E155:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8E169;
    goto L_2C8E161;
L_2C8E161:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E168u; SPILL(); f_2C87493(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8E169:
    esp += 4; SPILL(); return;
}

void f_2C8E15B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E15B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8E169;
    goto L_2C8E161;
L_2C8E161:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E168u; SPILL(); f_2C87493(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8E169:
    esp += 4; SPILL(); return;
}

void f_2C8E197(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E197:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C8E1BDu; SPILL(); f_2C83E88(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    (void)sub32(TL32((uint32_t)(0x2CCE448u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_2C8E24A;
    goto L_2C8E1CD;
L_2C8E1CD:
    { uint32_t v_ = 0x2CB5DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9802Cu)); esp -= 4; M32(esp) = 0x2C8E1D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C8E2F2;
    goto L_2C8E1E2;
L_2C8E1E2:
    edi = (uint32_t)(TL32((uint32_t)(0x2C98054u)));
    { uint32_t v_ = 0x2CB5DB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8E1F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E2F2;
    goto L_2C8E1F8;
L_2C8E1F8:
    esi = (uint32_t)(TL32((uint32_t)(0x2C98064u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E201u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2CB5DA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2CCE448u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8E20Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E211u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2CB5D90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2CCE44Cu), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8E21Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E221u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2CB5D74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2CCE450u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8E22Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E231u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CCE458u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E24A;
    goto L_2C8E23A;
L_2C8E23A:
    { uint32_t v_ = 0x2CB5D5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8E242u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E245u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CCE454u), (uint32_t)(eax));
L_2C8E24A:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCE454u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x2C98060u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C8E2A3;
    goto L_2C8E25C;
L_2C8E25C:
    (void)sub32(TL32((uint32_t)(0x2CCE458u)), ecx, &f);
    if (f.zf) goto L_2C8E2A3;
    goto L_2C8E264;
L_2C8E264:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E267u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2CCE458u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E271u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C8E2A3;
    goto L_2C8E277;
L_2C8E277:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C8E2A3;
    goto L_2C8E27B;
L_2C8E27B:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8E27Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E29A;
    goto L_2C8E281;
L_2C8E281:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2C8E290u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E29A;
    goto L_2C8E294;
L_2C8E294:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C8E2A3;
    goto L_2C8E29A;
L_2C8E29A:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | (uint32_t)0x200000u), &f));
    goto L_2C8E2D6;
L_2C8E2A3:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCE44Cu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_2C8E2D6;
    goto L_2C8E2AD;
L_2C8E2AD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E2B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E2D6;
    goto L_2C8E2B4;
L_2C8E2B4:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C8E2B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E2D6;
    goto L_2C8E2BD;
L_2C8E2BD:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCE450u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_2C8E2D6;
    goto L_2C8E2C7;
L_2C8E2C7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E2CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E2D6;
    goto L_2C8E2CE;
L_2C8E2CE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C8E2D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_2C8E2D6:
    { uint32_t v_ = TL32((uint32_t)(0x2CCE448u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8E2DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E2F2;
    goto L_2C8E2E2;
L_2C8E2E2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C8E2F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C8E2F4;
L_2C8E2F2:
    eax = (uint32_t)(logic32(0, &f));
L_2C8E2F4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8E301u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8E303(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E303:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8E318;
    goto L_2C8E311;
L_2C8E311:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C8E32D;
    goto L_2C8E318;
L_2C8E318:
    esp -= 4; M32(esp) = 0x2C8E31Du; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2C8E322:
    esp -= 4; M32(esp) = 0x2C8E327u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
L_2C8E329:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8E32D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C8E33B;
    goto L_2C8E334;
L_2C8E334:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2C8E318;
L_2C8E33B:
    edx = (uint32_t)(esi);
L_2C8E33D:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2C8E349;
    goto L_2C8E343;
L_2C8E343:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2C8E33D;
    goto L_2C8E349;
L_2C8E349:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C8E334;
    goto L_2C8E34D;
L_2C8E34D:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_2C8E34F:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(edx + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2C8E361;
    goto L_2C8E35E;
L_2C8E35E:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2C8E34F;
    goto L_2C8E361;
L_2C8E361:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C8E329;
    goto L_2C8E367;
L_2C8E367:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2C8E36Fu; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2C8E322;
}

void f_2C8E378(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E378:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C8E39A;
    goto L_2C8E38A;
L_2C8E38A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2C8E39E;
    goto L_2C8E38E;
L_2C8E38E:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (!f.zf) goto L_2C8E3A5;
    goto L_2C8E393;
L_2C8E393:
    eax = (uint32_t)(logic32(0, &f));
L_2C8E395:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8E39A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C8E3A5;
    goto L_2C8E39E;
L_2C8E39E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C8E3B8;
    goto L_2C8E3A5;
L_2C8E3A5:
    esp -= 4; M32(esp) = 0x2C8E3AAu; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2C8E3AF:
    esp -= 4; M32(esp) = 0x2C8E3B4u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2C8E395;
L_2C8E3B8:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C8E3C3;
    goto L_2C8E3BC;
L_2C8E3BC:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_2C8E393;
L_2C8E3C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C8E3D1;
    goto L_2C8E3CA;
L_2C8E3CA:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_2C8E3A5;
L_2C8E3D1:
    eax = (uint32_t)(edx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C8E3F0;
    goto L_2C8E3D8;
L_2C8E3D8:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_2C8E3DC:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(esi + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2C8E412;
    goto L_2C8E3EB;
L_2C8E3EB:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2C8E3DC;
    goto L_2C8E3EE;
L_2C8E3EE:
    goto L_2C8E412;
L_2C8E3F0:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_2C8E3F4:
    ecx = (uint32_t)(TL16((uint32_t)(esi + eax)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_2C8E409;
    goto L_2C8E403;
L_2C8E403:
    edi = (uint32_t)(dec32(edi, &f));
    if (f.zf) goto L_2C8E409;
    goto L_2C8E406;
L_2C8E406:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_2C8E3F4;
    goto L_2C8E409;
L_2C8E409:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C8E412;
    goto L_2C8E40D;
L_2C8E40D:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_2C8E412:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C8E393;
    goto L_2C8E41A;
L_2C8E41A:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C8E431;
    goto L_2C8E421;
L_2C8E421:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C8E395;
L_2C8E431:
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2C8E439u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2C8E3AF;
}

void f_2C8E445(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E445:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2C8E46F;
    goto L_2C8E451;
L_2C8E451:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8E462;
    goto L_2C8E456;
L_2C8E456:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2C8E46F;
    goto L_2C8E45B;
L_2C8E45B:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD708u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8E462:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD708u)));
    TS32((uint32_t)(0x2CCD708u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8E46F:
    esp -= 4; M32(esp) = 0x2C8E474u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8E47Fu; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8E484(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E484:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2C980ACu)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8E4B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_2C8E4C6;
    goto L_2C8E4BF;
L_2C8E4BF:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8E54C;
L_2C8E4C6:
    if ((f.zf || f.sf != f.of)) goto L_2C8E50D;
    goto L_2C8E4C8;
L_2C8E4C8:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_2C8E50D;
    goto L_2C8E4D4;
L_2C8E4D4:
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8E4F5;
    goto L_2C8E4DF;
L_2C8E4DF:
    esp -= 4; M32(esp) = 0x2C8E4E4u; SPILL(); f_2C7EBC0(c); RELOAD();
    ebx = (uint32_t)(esp);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_2C8E4BF;
    goto L_2C8E4EA;
L_2C8E4EA:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0xCCCCu));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    goto L_2C8E50F;
L_2C8E4F5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E4FBu; SPILL(); f_2C10CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C8E509;
    goto L_2C8E500;
L_2C8E500:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2C8E509:
    ebx = (uint32_t)(eax);
    goto L_2C8E50F;
L_2C8E50D:
    ebx = (uint32_t)(logic32(0, &f));
L_2C8E50F:
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_2C8E4BF;
    goto L_2C8E513;
L_2C8E513:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8E51Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E543;
    goto L_2C8E523;
L_2C8E523:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    if (!f.zf) goto L_2C8E52E;
    goto L_2C8E52A;
L_2C8E52A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2C8E534;
L_2C8E52E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
L_2C8E534:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9804Cu)); esp -= 4; M32(esp) = 0x2C8E541u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
L_2C8E543:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E549u; SPILL(); f_2C7C82B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
L_2C8E54C:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C8E55Cu; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8E55E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E55E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C8E571u; SPILL(); f_2C7C7A4(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E586u; SPILL(); f_2C8E484(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8E596;
    goto L_2C8E58F;
L_2C8E58F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8E596:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8E598(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E598:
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
    esp -= 4; M32(esp) = 0x2C8E5B6u; SPILL(); f_2C9324D(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C8E5CF;
    goto L_2C8E5BE;
L_2C8E5BE:
    esp -= 4; M32(esp) = 0x2C8E5C3u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C8E5C9:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(edi);
    goto L_2C8E619;
L_2C8E5CF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98028u)); esp -= 4; M32(esp) = 0x2C8E5E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C8E5FA;
    goto L_2C8E5E7;
L_2C8E5E7:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C8E5EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E5FA;
    goto L_2C8E5F1;
L_2C8E5F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E5F7u; SPILL(); f_2C81081(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8E5C9;
L_2C8E5FA:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2CDE920u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C8E619:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8E61D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E61D:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFD48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E629u; SPILL(); f_2C83230(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2C8E656;
    goto L_2C8E63A;
L_2C8E63A:
    esp -= 4; M32(esp) = 0x2C8E63Fu; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C8E647u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C8E64D:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(ebx);
    goto L_2C8E6F7;
L_2C8E656:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C8E662;
    goto L_2C8E65A;
L_2C8E65A:
    (void)sub32(eax, TL32((uint32_t)(0x2CDE90Cu)), &f);
    if (f.cf) goto L_2C8E67C;
    goto L_2C8E662;
L_2C8E662:
    esp -= 4; M32(esp) = 0x2C8E667u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C8E66Fu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C8E67Au; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C8E64D;
L_2C8E67C:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(ecx*4 + 0x2CDE920u));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2C8E662;
    goto L_2C8E69C;
L_2C8E69C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E6A2u; SPILL(); f_2C932B6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C8E6CC;
    goto L_2C8E6B0;
L_2C8E6B0:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E6C1u; SPILL(); f_2C8E598(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    goto L_2C8E6E5;
L_2C8E6CC:
    esp -= 4; M32(esp) = 0x2C8E6D1u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C8E6DCu; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
L_2C8E6E5:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C8E6F1u; SPILL(); f_2C8E6FD(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_2C8E6F7:
    esp -= 4; M32(esp) = 0x2C8E6FCu; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C8E6FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E6FD:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E705u; SPILL(); f_2C93355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8E707(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8E707:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1AE4u);
    esp -= 4; M32(esp) = 0x2C8E716u; SPILL(); f_2C7C380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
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
    if (!f.zf) goto L_2C8E748;
    goto L_2C8E741;
L_2C8E741:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8EDF6;
L_2C8E748:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C8E76B;
    goto L_2C8E74C;
L_2C8E74C:
    esp -= 4; M32(esp) = 0x2C8E751u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C8E758u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8E763u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8EDF6;
L_2C8E76B:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFE524u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFE53Fu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_2C8E7A0;
    goto L_2C8E79B;
L_2C8E79B:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_2C8E7C7;
    goto L_2C8E7A0;
L_2C8E7A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(~ecx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C8E7C7;
    goto L_2C8E7AA;
L_2C8E7AA:
    esp -= 4; M32(esp) = 0x2C8E7AFu; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C8E7B7u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8E7C2u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C8EDE4;
L_2C8E7C7:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C8E7DD;
    goto L_2C8E7CE;
L_2C8E7CE:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E7DAu; SPILL(); f_2C8E598(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2C8E7DD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E7E3u; SPILL(); f_2C8EF21(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8EA85;
    goto L_2C8E7EC;
L_2C8E7EC:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2C8EA85;
    goto L_2C8E7F9;
L_2C8E7F9:
    esp -= 4; M32(esp) = 0x2C8E7FEu; SPILL(); f_2C84038(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ecx, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE520u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x2C98020u)); esp -= 4; M32(esp) = 0x2C8E81Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C8EA87;
    goto L_2C8E827;
L_2C8E827:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_2C8E837;
    goto L_2C8E82B;
L_2C8E82B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_2C8EA87;
    goto L_2C8E837;
L_2C8E837:
    { uint32_t t_ = TL32((uint32_t)(0x2C98024u)); esp -= 4; M32(esp) = 0x2C8E83Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2C8ED7D;
    goto L_2C8E85A;
L_2C8E85A:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(eax);
L_2C8E860:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFE53Fu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C8E9D5;
    goto L_2C8E86E;
L_2C8E86E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8E8A3;
    goto L_2C8E88E;
L_2C8E88E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x34u)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2C8E8EE;
L_2C8E8A3:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E8ACu; SPILL(); f_2C7F6E3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8E8EB;
    goto L_2C8E8B1;
L_2C8E8B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_2C8EA6C;
    goto L_2C8E8C7;
L_2C8E8C7:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E8D6u; SPILL(); f_2C8F923(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8ED74;
    goto L_2C8E8E2;
L_2C8E8E2:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    goto L_2C8E906;
L_2C8E8EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2C8E8EE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8E8FAu; SPILL(); f_2C8F923(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8ED74;
    goto L_2C8E906;
L_2C8E906:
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
    { uint32_t t_ = TL32((uint32_t)(0x2C9804Cu)); esp -= 4; M32(esp) = 0x2C8E92Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8ED74;
    goto L_2C8E937;
L_2C8E937:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980A0u)); esp -= 4; M32(esp) = 0x2C8E956u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8ED68;
    goto L_2C8E95E;
L_2C8E95E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE530u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f);
    if ((f.sf != f.of)) goto L_2C8ED74;
    goto L_2C8E97E;
L_2C8E97E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8EA58;
    goto L_2C8E98B;
L_2C8E98B:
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
    { uint32_t t_ = TL32((uint32_t)(0x2C980A0u)); esp -= 4; M32(esp) = 0x2C8E9AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8ED68;
    goto L_2C8E9B7;
L_2C8E9B7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_2C8ED74;
    goto L_2C8E9C4;
L_2C8E9C4:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    goto L_2C8EA58;
L_2C8E9D5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2C8E9DD;
    goto L_2C8E9D9;
L_2C8E9D9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_2C8E9FE;
    goto L_2C8E9DD;
L_2C8E9DD:
    esi = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(ecx);
L_2C8E9FE:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2C8EA06;
    goto L_2C8EA02;
L_2C8EA02:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_2C8EA58;
    goto L_2C8EA06;
L_2C8EA06:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8EA11u; SPILL(); f_2C9337C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_2C8ED68;
    goto L_2C8EA1F;
L_2C8EA1F:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8EA58;
    goto L_2C8EA2F;
L_2C8EA2F:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C8EA3Eu; SPILL(); f_2C9337C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_2C8ED68;
    goto L_2C8EA4C;
L_2C8EA4C:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_2C8EA58:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), eax, &f);
    if (f.cf) goto L_2C8E860;
    goto L_2C8EA67;
L_2C8EA67:
    goto L_2C8ED74;
L_2C8EA6C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    TS8((uint32_t)(edi + ecx + 0x34u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + ecx + 0x38u), (uint32_t)(eax));
    goto L_2C8ED74;
L_2C8EA85:
    ecx = (uint32_t)(logic32(0, &f));
L_2C8EA87:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2C8ED35;
    goto L_2C8EA94;
L_2C8EA94:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2C8EB4F;
    goto L_2C8EAA7;
L_2C8EAA7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2C8EDB3;
    goto L_2C8EAB6;
L_2C8EAB6:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
L_2C8EAC6:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2C8EAF1;
    goto L_2C8EACB;
L_2C8EACB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)edx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_2C8EAE5;
    goto L_2C8EADA;
L_2C8EADA:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2C8EAE5:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x13FFu, &f);
    if (f.cf) goto L_2C8EAC6;
    goto L_2C8EAF1;
L_2C8EAF1:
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
    { uint32_t t_ = TL32((uint32_t)(0x2C980A0u)); esp -= 4; M32(esp) = 0x2C8EB1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8ED68;
    goto L_2C8EB25;
L_2C8EB25:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_2C8ED74;
    goto L_2C8EB39;
L_2C8EB39:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2C8EAB6;
    goto L_2C8EB4A;
L_2C8EB4A:
    goto L_2C8ED74;
L_2C8EB4F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_2C8EC29;
    goto L_2C8EB5C;
L_2C8EB5C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2C8EDB3;
    goto L_2C8EB6B;
L_2C8EB6B:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C8EB83:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2C8EBCB;
    goto L_2C8EB88;
L_2C8EB88:
    edx = (uint32_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2C8EBB4;
    goto L_2C8EB9A;
L_2C8EB9A:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE530u)), esi, &f));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE520u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_2C8EBB4:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x13FEu, &f);
    if (f.cf) goto L_2C8EB83;
    goto L_2C8EBCB;
L_2C8EBCB:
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
    { uint32_t t_ = TL32((uint32_t)(0x2C980A0u)); esp -= 4; M32(esp) = 0x2C8EBF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8ED68;
    goto L_2C8EBFF;
L_2C8EBFF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_2C8ED74;
    goto L_2C8EC13;
L_2C8EC13:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2C8EB6B;
    goto L_2C8EC24;
L_2C8EC24:
    goto L_2C8ED74;
L_2C8EC29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2C8EDB3;
    goto L_2C8EC3E;
L_2C8EC3E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C8EC5A:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2C8EC9A;
    goto L_2C8EC5F;
L_2C8EC5F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2C8EC83;
    goto L_2C8EC75;
L_2C8EC75:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_2C8EC83:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x6A8u, &f);
    if (f.cf) goto L_2C8EC5A;
    goto L_2C8EC9A;
L_2C8EC9A:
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
    { uint32_t t_ = TL32((uint32_t)(0x2C9804Cu)); esp -= 4; M32(esp) = 0x2C8ECC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_2C8ED68;
    goto L_2C8ECD1;
L_2C8ECD1:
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
    { uint32_t t_ = TL32((uint32_t)(0x2C980A0u)); esp -= 4; M32(esp) = 0x2C8ECF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8ED08;
    goto L_2C8ECFC;
L_2C8ECFC:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFE528u)), &f));
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8ECD1;
    goto L_2C8ED06;
L_2C8ED06:
    goto L_2C8ED14;
L_2C8ED08:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C8ED0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_2C8ED14:
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8ED74;
    goto L_2C8ED18;
L_2C8ED18:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2C8EC3E;
    goto L_2C8ED33;
L_2C8ED33:
    goto L_2C8ED74;
L_2C8ED35:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE534u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980A0u)); esp -= 4; M32(esp) = 0x2C8ED4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8ED68;
    goto L_2C8ED53;
L_2C8ED53:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE544u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    goto L_2C8ED74;
L_2C8ED68:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C8ED6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_2C8ED74:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8EDE9;
    goto L_2C8ED7D;
L_2C8ED7D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8EDB3;
    goto L_2C8ED86;
L_2C8ED86:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), esi, &f);
    if (!f.zf) goto L_2C8EDA5;
    goto L_2C8ED91;
L_2C8ED91:
    esp -= 4; M32(esp) = 0x2C8ED96u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C8EDA1u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_2C8EDE4;
L_2C8EDA5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8EDB0u; SPILL(); f_2C81081(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8EDE4;
L_2C8EDB3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C8EDD1;
    goto L_2C8EDC2;
L_2C8EDC2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_2C8EDD1;
    goto L_2C8EDCD;
L_2C8EDCD:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8EDF5;
L_2C8EDD1:
    esp -= 4; M32(esp) = 0x2C8EDD6u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Cu));
    esp -= 4; M32(esp) = 0x2C8EDE1u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_2C8EDE4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8EDF5;
L_2C8EDE9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE538u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_2C8EDF5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C8EDF6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8EE02u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8EE04(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8EE04:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFD68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8EE10u; SPILL(); f_2C83230(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2C8EE33;
    goto L_2C8EE18;
L_2C8EE18:
    esp -= 4; M32(esp) = 0x2C8EE1Du; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C8EE25u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C8EE2B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8EEC7;
L_2C8EE33:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2C8EE3F;
    goto L_2C8EE37;
L_2C8EE37:
    (void)sub32(ebx, TL32((uint32_t)(0x2CDE90Cu)), &f);
    if (f.cf) goto L_2C8EE59;
    goto L_2C8EE3F;
L_2C8EE3F:
    esp -= 4; M32(esp) = 0x2C8EE44u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C8EE4Cu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C8EE57u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C8EE2B;
L_2C8EE59:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2C8EE3F;
    goto L_2C8EE79;
L_2C8EE79:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8EE7Fu; SPILL(); f_2C932B6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C8EEA1;
    goto L_2C8EE8D;
L_2C8EE8D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8EE99u; SPILL(); f_2C8E707(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2C8EEB8;
L_2C8EEA1:
    esp -= 4; M32(esp) = 0x2C8EEA6u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C8EEB1u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2C8EEB8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C8EEC4u; SPILL(); f_2C8EED0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2C8EEC7:
    esp -= 4; M32(esp) = 0x2C8EECCu; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C8EECD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8EECD:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8EED6u; SPILL(); f_2C93355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8EED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8EED0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8EED6u; SPILL(); f_2C93355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8EED8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8EED8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x2CCE45Cu), (uint32_t)(inc32(TL32((uint32_t)(0x2CCE45Cu)), &f)));
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8EEEDu; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8EF05;
    goto L_2C8EEF8;
L_2C8EEF8:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x8u), &f)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1000u));
    goto L_2C8EF16;
L_2C8EF05:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x4u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x2u));
L_2C8EF16:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8EF21(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8EF21:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2C8EF3D;
    goto L_2C8EF2E;
L_2C8EF2E:
    esp -= 4; M32(esp) = 0x2C8EF33u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C8EF39:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8EF3D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C8EF49;
    goto L_2C8EF41;
L_2C8EF41:
    (void)sub32(eax, TL32((uint32_t)(0x2CDE90Cu)), &f);
    if (f.cf) goto L_2C8EF5B;
    goto L_2C8EF49;
L_2C8EF49:
    esp -= 4; M32(esp) = 0x2C8EF4Eu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C8EF59u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C8EF39;
L_2C8EF5B:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x2CDE920u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8EF77(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8EF77:
    eax = (uint32_t)((uint32_t)0x2CC4630u);
    esp += 4; SPILL(); return;
}

void f_2C8EF7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8EF7E:
    eax = (uint32_t)(TL32((uint32_t)(0x2CDE900u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8EF92;
    goto L_2C8EF8B;
L_2C8EF8B:
    eax = (uint32_t)((uint32_t)0x200u);
    goto L_2C8EF98;
L_2C8EF92:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_2C8EF9D;
    goto L_2C8EF96;
L_2C8EF96:
    eax = (uint32_t)(esi);
L_2C8EF98:
    TS32((uint32_t)(0x2CDE900u), (uint32_t)(eax));
L_2C8EF9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8EFA5u; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2CDD8F0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8EFCE;
    goto L_2C8EFB0;
L_2C8EFB0:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2CDE900u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C8EFBEu; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2CDD8F0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8EFCE;
    goto L_2C8EFC9;
L_2C8EFC9:
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8EFCE:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x2CC4630u);
    goto L_2C8EFDC;
L_2C8EFD7:
    eax = (uint32_t)(TL32((uint32_t)(0x2CDD8F0u)));
L_2C8EFDC:
    TS32((uint32_t)(edx + eax), (uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x2CC48B0u, &f);
    if ((f.sf != f.of)) goto L_2C8EFD7;
    goto L_2C8EFED;
L_2C8EFED:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x2CC4640u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2C8EFF8:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2CDE920u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8F01C;
    goto L_2C8F014;
L_2C8F014:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C8F01C;
    goto L_2C8F018;
L_2C8F018:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8F01E;
    goto L_2C8F01C;
L_2C8F01C:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
L_2C8F01E:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0x2CC46A0u, &f);
    if ((f.sf != f.of)) goto L_2C8EFF8;
    goto L_2C8F02A;
L_2C8F02A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F02F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F02F:
    esp -= 4; M32(esp) = 0x2C8F034u; SPILL(); f_2C935E4(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x2CCE180u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8F042;
    goto L_2C8F03D;
L_2C8F03D:
    esp -= 4; M32(esp) = 0x2C8F042u; SPILL(); f_2C933BE(c); RELOAD();
L_2C8F042:
    { uint32_t v_ = TL32((uint32_t)(0x2CDD8F0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F04Du; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F04F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F04F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x2CC4630u);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_2C8F083;
    goto L_2C8F061;
L_2C8F061:
    (void)sub32(esi, (uint32_t)0x2CC4890u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8F083;
    goto L_2C8F069;
L_2C8F069:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F079u; SPILL(); f_2C8756C(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8F08D;
L_2C8F083:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98044u)); esp -= 4; M32(esp) = 0x2C8F08Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C8F08D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F090:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_2C8F0B3;
    goto L_2C8F09D;
L_2C8F09D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F0A6u; SPILL(); f_2C8756C(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8F0B3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98044u)); esp -= 4; M32(esp) = 0x2C8F0C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F0C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F0C2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x2CC4630u);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_2C8F0F2;
    goto L_2C8F0D3;
L_2C8F0D3:
    (void)sub32(eax, (uint32_t)0x2CC4890u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8F0F2;
    goto L_2C8F0DA;
L_2C8F0DA:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F0EFu; SPILL(); f_2C87493(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8F0F2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98110u)); esp -= 4; M32(esp) = 0x2C8F0FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F0FE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F0FE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_2C8F121;
    goto L_2C8F10E;
L_2C8F10E:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F11Eu; SPILL(); f_2C87493(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8F121:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98110u)); esp -= 4; M32(esp) = 0x2C8F12Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F12D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F12D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8F14E;
    goto L_2C8F139;
L_2C8F139:
    esp -= 4; M32(esp) = 0x2C8F13Eu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8F149u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8F14E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F153(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F153:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2CCE460u)), eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_2C8F169(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F169:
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
    if (!f.zf) goto L_2C8F191;
    goto L_2C8F180;
L_2C8F180:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2C8F191;
    goto L_2C8F184;
L_2C8F184:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8F18D;
    goto L_2C8F18B;
L_2C8F18B:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2C8F18D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8F20C;
L_2C8F191:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8F19B;
    goto L_2C8F198;
L_2C8F198:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2C8F19B:
    (void)sub32(edi, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_2C8F1B6;
    goto L_2C8F1A3;
L_2C8F1A3:
    esp -= 4; M32(esp) = 0x2C8F1A8u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C8F1B2u; SPILL(); f_2C7D912(c); RELOAD();
L_2C8F1B2:
    eax = (uint32_t)(esi);
    goto L_2C8F20C;
L_2C8F1B6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C8F1C1u; SPILL(); f_2C7C7A4(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2C8F25D;
    goto L_2C8F1CD;
L_2C8F1CD:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_2C8F211;
    goto L_2C8F1DB;
L_2C8F1DB:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C8F1EE;
    goto L_2C8F1DF;
L_2C8F1DF:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2C8F1EE;
    goto L_2C8F1E3;
L_2C8F1E3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F1EBu; SPILL(); f_2C7D5D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C8F1EE:
    esp -= 4; M32(esp) = 0x2C8F1F3u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    esp -= 4; M32(esp) = 0x2C8F1FEu; SPILL(); f_2C8105B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8F20C;
    goto L_2C8F205;
L_2C8F205:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8F20C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8F211:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C8F23B;
    goto L_2C8F215;
L_2C8F215:
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_2C8F239;
    goto L_2C8F219;
L_2C8F219:
    esp -= 4; M32(esp) = 0x2C8F21Eu; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C8F228u; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8F1B2;
    goto L_2C8F22D;
L_2C8F22D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2C8F1B2;
L_2C8F239:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_2C8F23B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8F248;
    goto L_2C8F242;
L_2C8F242:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_2C8F248:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8F18D;
    goto L_2C8F251;
L_2C8F251:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2C8F18D;
L_2C8F25D:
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
    { uint32_t t_ = TL32((uint32_t)(0x2C9804Cu)); esp -= 4; M32(esp) = 0x2C8F277u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8F28F;
    goto L_2C8F27B;
L_2C8F27B:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_2C8F1EE;
    goto L_2C8F284;
L_2C8F284:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2C8F248;
    goto L_2C8F28B;
L_2C8F28B:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_2C8F248;
L_2C8F28F:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C8F295u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_2C8F1EE;
    goto L_2C8F29E;
L_2C8F29E:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C8F219;
    goto L_2C8F2A6;
L_2C8F2A6:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2C8F219;
    goto L_2C8F2AE;
L_2C8F2AE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F2B6u; SPILL(); f_2C7D5D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2C8F219;
}

void f_2C8F2BE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F2BE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F2D6u; SPILL(); f_2C8F169(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F2E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_2C8F311;
    goto L_2C8F2E9;
L_2C8F2E9:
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
    goto L_2C8F358;
L_2C8F311:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
L_2C8F31F:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_2C8F31F;
    goto L_2C8F32B;
L_2C8F32B:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_2C8F34D;
    goto L_2C8F33F;
L_2C8F33F:
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_2C8F34D;
    goto L_2C8F345;
L_2C8F345:
    if (f.cf) goto L_2C8F356;
    goto L_2C8F347;
L_2C8F347:
    (void)sub32(eax, M32((uint32_t)(esp + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_2C8F356;
    goto L_2C8F34D;
L_2C8F34D:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
L_2C8F356:
    ebx = (uint32_t)(logic32(0, &f));
L_2C8F358:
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

void f_2C8F380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F380:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C8F396;
    goto L_2C8F392;
L_2C8F392:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8F396:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_2C8F392;
    goto L_2C8F3A3;
L_2C8F3A3:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(eax + 0x18u)), ((uint16_t)ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F3C0:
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
    if (f.zf) goto L_2C8F3FD;
    goto L_2C8F3E2;
L_2C8F3E2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2C8F3E5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_2C8F3F5;
    goto L_2C8F3EC;
L_2C8F3EC:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_2C8F3FF;
    goto L_2C8F3F5;
L_2C8F3F5:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_2C8F3E5;
    goto L_2C8F3FD;
L_2C8F3FD:
    eax = (uint32_t)(logic32(0, &f));
L_2C8F3FF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F410:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFD88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C83290u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) ^ eax), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x2C00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F456u; SPILL(); f_2C8F380(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8F4B1;
    goto L_2C8F45D;
L_2C8F45D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2C00000u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F470u; SPILL(); f_2C8F3C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8F4B1;
    goto L_2C8F477;
L_2C8F477:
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
L_2C8F4B1:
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

void f_2C8F49B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F49B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000005u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_2C8F4AE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F4AE:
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

void f_2C8F4CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F4CC:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFDA8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F4D8u; SPILL(); f_2C83230(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C8F4DDu; SPILL(); f_2C84038(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8F4FA;
    goto L_2C8F4E4;
L_2C8F4E4:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C8F4EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C8F4F3;
L_2C8F4F3:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_2C8F4FA:
    esp -= 4; M32(esp) = 0x2C8F4FFu; SPILL(); f_2C81CB8(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C8F504u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C8F4EC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F4EC:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_2C8F4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F4F0:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C8F4FFu; SPILL(); f_2C81CB8(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C8F504u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C8F505(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F505:
    { uint32_t v_ = 0x2C8F4CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98064u)); esp -= 4; M32(esp) = 0x2C8F510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CCE464u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C8F516(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F516:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2CCE468u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F525(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F525:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2CCE46Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F534(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F534:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C8F547u; SPILL(); f_2C7C7A4(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x1Du)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2C8F575;
    goto L_2C8F557;
L_2C8F557:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8F56F;
    goto L_2C8F55D;
L_2C8F55D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x10u))), &f));
    goto L_2C8F571;
L_2C8F56F:
    eax = (uint32_t)(logic32(0, &f));
L_2C8F571:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8F578;
    goto L_2C8F575;
L_2C8F575:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2C8F578:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8F585;
    goto L_2C8F57E;
L_2C8F57E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8F585:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8F587(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F587:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F59Au; SPILL(); f_2C8F534(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F59F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F59F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8F5C1;
    goto L_2C8F5AC;
L_2C8F5AC:
    esp -= 4; M32(esp) = 0x2C8F5B1u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8F5BCu; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C8F6BB;
L_2C8F5C1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2C8F6BB;
    goto L_2C8F5CC;
L_2C8F5CC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C8F6BB;
    goto L_2C8F5D4;
L_2C8F5D4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C8F5E3;
    goto L_2C8F5D8;
L_2C8F5D8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_2C8F6BB;
L_2C8F5E3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_2C8F5F9;
    goto L_2C8F5F0;
L_2C8F5F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F5F6u; SPILL(); f_2C8EED8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8F5FE;
L_2C8F5F9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C8F5FE:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F60Au; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F611u; SPILL(); f_2C93BA4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8F6AA;
    goto L_2C8F61F;
L_2C8F61F:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8F6AA;
    goto L_2C8F628;
L_2C8F628:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_2C8F67F;
    goto L_2C8F62E;
L_2C8F62E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F634u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8F66A;
    goto L_2C8F63A;
L_2C8F63A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F640u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C8F66A;
    goto L_2C8F646;
L_2C8F646:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F64Du; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esp -= 4; M32(esp) = 0x2C8F65Du; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2C8F66F;
L_2C8F66A:
    eax = (uint32_t)((uint32_t)0x2CC43E0u);
L_2C8F66F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x82u, &f);
    if (!f.zf) goto L_2C8F67F;
    goto L_2C8F678;
L_2C8F678:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x2000u), &f)));
L_2C8F67F:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x200u, &f);
    if (!f.zf) goto L_2C8F69D;
    goto L_2C8F688;
L_2C8F688:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C8F69D;
    goto L_2C8F68F;
L_2C8F68F:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (!f.zf) goto L_2C8F69D;
    goto L_2C8F696;
L_2C8F696:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1000u));
L_2C8F69D:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2C8F6BE;
L_2C8F6AA:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | eax), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_2C8F6BB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2C8F6BE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F6C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F6C1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C8F744;
    goto L_2C8F6D5;
L_2C8F6D5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F6DBu; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x2CC43E0u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C8F700;
    goto L_2C8F6E5;
L_2C8F6E5:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C8F700;
    goto L_2C8F6EA;
L_2C8F6EA:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x2CDE920u)), &f));
    goto L_2C8F702;
L_2C8F700:
    ecx = (uint32_t)(edx);
L_2C8F702:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_2C8F72D;
    goto L_2C8F708;
L_2C8F708:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C8F725;
    goto L_2C8F70C;
L_2C8F70C:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C8F725;
    goto L_2C8F711;
L_2C8F711:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x2CDE920u)), &f));
    goto L_2C8F727;
L_2C8F725:
    eax = (uint32_t)(edx);
L_2C8F727:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2C8F744;
    goto L_2C8F72D;
L_2C8F72D:
    esp -= 4; M32(esp) = 0x2C8F732u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8F73Du; SPILL(); f_2C7D912(c); RELOAD();
L_2C8F73D:
    eax = (uint32_t)(edi);
L_2C8F73F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8F744:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2C8F73D;
    goto L_2C8F74B;
L_2C8F74B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C8F75A;
    goto L_2C8F752;
L_2C8F752:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_2C8F73D;
    goto L_2C8F756;
L_2C8F756:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2C8F73D;
    goto L_2C8F75A;
L_2C8F75A:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8F767;
    goto L_2C8F760;
L_2C8F760:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F766u; SPILL(); f_2C8EED8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8F767:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_2C8F777;
    goto L_2C8F76E;
L_2C8F76E:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8F73D;
    goto L_2C8F774;
L_2C8F774:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C8F777:
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_2C8F78A;
    goto L_2C8F781;
L_2C8F781:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8F78C;
    goto L_2C8F785;
L_2C8F785:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_2C8F73D;
L_2C8F78A:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_2C8F78C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    goto L_2C8F73F;
}

void f_2C8F7A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F7A4:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFDC8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F7B0u; SPILL(); f_2C83230(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8F7D1;
    goto L_2C8F7BC;
L_2C8F7BC:
    esp -= 4; M32(esp) = 0x2C8F7C1u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8F7CCu; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8F7FD;
L_2C8F7D1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F7D9u; SPILL(); f_2C8F04F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F7E9u; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C8F7FAu; SPILL(); f_2C8F803(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2C8F7FD:
    esp -= 4; M32(esp) = 0x2C8F802u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C8F803(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F803:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F80Bu; SPILL(); f_2C8F0C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F80D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F80D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C8F835;
    goto L_2C8F820;
L_2C8F820:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (f.zf) goto L_2C8F835;
    goto L_2C8F825;
L_2C8F825:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C8F83B;
    goto L_2C8F829;
L_2C8F829:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8F835;
    goto L_2C8F830;
L_2C8F830:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_2C8F835:
    eax = (uint32_t)(logic32(0, &f));
L_2C8F837:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8F83B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C8F846u; SPILL(); f_2C7C7A4(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2C8F86C;
    goto L_2C8F84E;
L_2C8F84E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8F85B;
    goto L_2C8F855;
L_2C8F855:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_2C8F85B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8F867;
    goto L_2C8F860;
L_2C8F860:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8F867:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C8F837;
L_2C8F86C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F879u; SPILL(); f_2C7F6AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8F8FC;
    goto L_2C8F87F;
L_2C8F87F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8F8B2;
    goto L_2C8F88D;
L_2C8F88D:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.sf != f.of)) goto L_2C8F8B2;
    goto L_2C8F892;
L_2C8F892:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98048u)); esp -= 4; M32(esp) = 0x2C8F8ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_2C8F8C2;
    goto L_2C8F8B2;
L_2C8F8B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xACu)), &f);
    if (f.cf) goto L_2C8F8DD;
    goto L_2C8F8BD;
L_2C8F8BD:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8F8DD;
    goto L_2C8F8C2;
L_2C8F8C2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8F837;
    goto L_2C8F8D1;
L_2C8F8D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2C8F837;
L_2C8F8DD:
    esp -= 4; M32(esp) = 0x2C8F8E2u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8F8F4;
    goto L_2C8F8ED;
L_2C8F8ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8F8F4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8F837;
L_2C8F8FC:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98048u)); esp -= 4; M32(esp) = 0x2C8F919u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8F85B;
    goto L_2C8F921;
L_2C8F921:
    goto L_2C8F8DD;
}

void f_2C8F923(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F923:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F938u; SPILL(); f_2C8F80D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8F93D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8F93D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C8FA95;
    goto L_2C8F95F;
L_2C8F95F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F965u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)0x2CC43E0u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8F99E;
    goto L_2C8F970;
L_2C8F970:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F976u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C8F99E;
    goto L_2C8F97C;
L_2C8F97C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F982u; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esp -= 4; M32(esp) = 0x2C8F992u; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8F9A0;
L_2C8F99E:
    eax = (uint32_t)(ebx);
L_2C8F9A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_2C8FA95;
    goto L_2C8F9AD;
L_2C8F9AD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F9B3u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8F9E7;
    goto L_2C8F9B9;
L_2C8F9B9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F9BFu; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C8F9E7;
    goto L_2C8F9C5;
L_2C8F9C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F9CBu; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esp -= 4; M32(esp) = 0x2C8F9DBu; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8F9E9;
L_2C8F9E7:
    eax = (uint32_t)(ebx);
L_2C8F9E9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2C8FA95;
    goto L_2C8F9F6;
L_2C8F9F6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8F9FCu; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8FA30;
    goto L_2C8FA02;
L_2C8FA02:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FA08u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C8FA30;
    goto L_2C8FA0E;
L_2C8FA0E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FA14u; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esp -= 4; M32(esp) = 0x2C8FA24u; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8FA32;
L_2C8FA30:
    eax = (uint32_t)(ebx);
L_2C8FA32:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2C8FA95;
    goto L_2C8FA38;
L_2C8FA38:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FA4Au; SPILL(); f_2C8F2BE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8FA58;
    goto L_2C8FA51;
L_2C8FA51:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2C8FAB5;
L_2C8FA58:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8FA8F;
    goto L_2C8FA5F;
L_2C8FA5F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (f.sf) goto L_2C8FA76;
    goto L_2C8FA64;
L_2C8FA64:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + edi + 0xFFFFFFF4u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2C8FA84;
L_2C8FA76:
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + edi + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FA82u; SPILL(); f_2C820D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8FA84:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8FA51;
    goto L_2C8FA89;
L_2C8FA89:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_2C8FA5F;
    goto L_2C8FA8F;
L_2C8FA8F:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2C8FAB5;
L_2C8FA95:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFEu, &f)));
    if (f.sf) goto L_2C8FAA8;
    goto L_2C8FA9B;
L_2C8FA9B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), (uint32_t)0x2u, &f)));
    goto L_2C8FAB5;
L_2C8FAA8:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FAB3u; SPILL(); f_2C93C9A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8FAB5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8FAC2u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8FAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8FAD0:
    { uint32_t v_ = 0x2C83290u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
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

void f_2C8FB18(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8FB18:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C8FB22u; SPILL(); f_2C7C370(c); RELOAD();
    { SPILL(); f_2C83275(c); return; }
}

void f_2C8FB27(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8FB27:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8FB8D;
    goto L_2C8FB4E;
L_2C8FB4E:
    ecx = (uint32_t)(edi);
L_2C8FB50:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8FB5E;
    goto L_2C8FB56;
L_2C8FB56:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C8FB50;
    goto L_2C8FB5B;
L_2C8FB5B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_2C8FB5E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
L_2C8FB68:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8FB99;
    goto L_2C8FB6F;
L_2C8FB6F:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edx);
L_2C8FB73:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8FB81;
    goto L_2C8FB79;
L_2C8FB79:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C8FB73;
    goto L_2C8FB7E;
L_2C8FB7E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_2C8FB81:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(esi);
    goto L_2C8FB9E;
L_2C8FB8D:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_2C8FB68;
    goto L_2C8FB92;
L_2C8FB92:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8FD83;
L_2C8FB99:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_2C8FB92;
    goto L_2C8FB9E;
L_2C8FB9E:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8FBB0;
    goto L_2C8FBA8;
L_2C8FBA8:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_2C8FBB0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C8FBBC;
    goto L_2C8FBB4;
L_2C8FBB4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8FC58;
    goto L_2C8FBBC;
L_2C8FBBC:
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_2C8FBC8;
    goto L_2C8FBC0;
L_2C8FBC0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_2C8FBC2:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C8FD83;
L_2C8FBC8:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8FBD6;
    goto L_2C8FBCF;
L_2C8FBCF:
    eax = (uint32_t)(ebx);
    goto L_2C8FD83;
L_2C8FBD6:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8FBDE;
    goto L_2C8FBDA;
L_2C8FBDA:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_2C8FBC2;
L_2C8FBDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980B4u)); esp -= 4; M32(esp) = 0x2C8FBEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8FB92;
    goto L_2C8FBEF;
L_2C8FBEF:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8FC20;
    goto L_2C8FBF3;
L_2C8FBF3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_2C8FBDA;
    goto L_2C8FBF9;
L_2C8FBF9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_2C8FBDA;
    goto L_2C8FC02;
L_2C8FC02:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C8FBDA;
    goto L_2C8FC09;
L_2C8FC09:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (f.cf) goto L_2C8FC16;
    goto L_2C8FC12;
L_2C8FC12:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_2C8FBC0;
    goto L_2C8FC16;
L_2C8FC16:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C8FC02;
    goto L_2C8FC1E;
L_2C8FC1E:
    goto L_2C8FBDA;
L_2C8FC20:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8FC58;
    goto L_2C8FC24;
L_2C8FC24:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_2C8FBCF;
    goto L_2C8FC2A;
L_2C8FC2A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_2C8FBCF;
    goto L_2C8FC33;
L_2C8FC33:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C8FBCF;
    goto L_2C8FC3A;
L_2C8FC3A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (f.cf) goto L_2C8FC4B;
    goto L_2C8FC43;
L_2C8FC43:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_2C8FBC0;
    goto L_2C8FC4B;
L_2C8FC4B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C8FC33;
    goto L_2C8FC53;
L_2C8FC53:
    goto L_2C8FBCF;
L_2C8FC58:
    esi = (uint32_t)(TL32((uint32_t)(0x2C98048u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8FC6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C8FB92;
    goto L_2C8FC7A;
L_2C8FC7A:
    edi = (uint32_t)((uint32_t)0x400u);
    if ((f.zf || f.sf != f.of)) goto L_2C8FCC1;
    goto L_2C8FC81;
L_2C8FC81:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_2C8FCC1;
    goto L_2C8FC8D;
L_2C8FC8D:
    eax = (uint32_t)((uint32_t)(ebx + ebx + 0x8u));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_2C8FCA8;
    goto L_2C8FC95;
L_2C8FC95:
    esp -= 4; M32(esp) = 0x2C8FC9Au; SPILL(); f_2C7EBC0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8FCBC;
    goto L_2C8FCA0;
L_2C8FCA0:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_2C8FCB9;
L_2C8FCA8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FCAEu; SPILL(); f_2C10CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8FCBC;
    goto L_2C8FCB3;
L_2C8FCB3:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_2C8FCB9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2C8FCBC:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    goto L_2C8FCC5;
L_2C8FCC1:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
L_2C8FCC5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8FB92;
    goto L_2C8FCCF;
L_2C8FCCF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8FCE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8FD77;
    goto L_2C8FCE8;
L_2C8FCE8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8FCF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C8FD77;
    goto L_2C8FCFF;
L_2C8FCFF:
    if ((f.zf || f.sf != f.of)) goto L_2C8FD40;
    goto L_2C8FD01;
L_2C8FD01:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_2C8FD40;
    goto L_2C8FD0D;
L_2C8FD0D:
    eax = (uint32_t)((uint32_t)(ebx + ebx + 0x8u));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_2C8FD28;
    goto L_2C8FD15;
L_2C8FD15:
    esp -= 4; M32(esp) = 0x2C8FD1Au; SPILL(); f_2C7EBC0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8FD3C;
    goto L_2C8FD20;
L_2C8FD20:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_2C8FD39;
L_2C8FD28:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FD2Eu; SPILL(); f_2C10CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8FD3C;
    goto L_2C8FD33;
L_2C8FD33:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_2C8FD39:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2C8FD3C:
    edi = (uint32_t)(eax);
    goto L_2C8FD42;
L_2C8FD40:
    edi = (uint32_t)(logic32(0, &f));
L_2C8FD42:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C8FD77;
    goto L_2C8FD46;
L_2C8FD46:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8FD55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8FD70;
    goto L_2C8FD59;
L_2C8FD59:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9801Cu)); esp -= 4; M32(esp) = 0x2C8FD6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
L_2C8FD70:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FD76u; SPILL(); f_2C7C82B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8FD77:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FD7Fu; SPILL(); f_2C7C82B(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8FD83:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C8FD93u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8FD95(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8FD95:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C8FDA8u; SPILL(); f_2C7C7A4(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FDC5u; SPILL(); f_2C8FB27(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8FDD5;
    goto L_2C8FDCE;
L_2C8FDCE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8FDD5:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8FDD7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8FDD7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C8FDEBu; SPILL(); f_2C7C7A4(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_2C8FE07;
    goto L_2C8FDF4;
L_2C8FDF4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8FE00;
    goto L_2C8FDF9;
L_2C8FDF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8FE00:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8FEBE;
L_2C8FE07:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2C8FE32;
    goto L_2C8FE0C;
L_2C8FE0C:
    esp -= 4; M32(esp) = 0x2C8FE11u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8FE1Cu; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8FE28;
    goto L_2C8FE21;
L_2C8FE21:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8FE28:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2C8FEBE;
L_2C8FE32:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_2C8FE0C;
    goto L_2C8FE37;
L_2C8FE37:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_2C8FE53;
    goto L_2C8FE41;
L_2C8FE41:
    esp -= 4; M32(esp) = 0x2C8FE46u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8FE51u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C8FE9E;
L_2C8FE53:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_2C8FE72;
    goto L_2C8FE5D;
L_2C8FE5D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FE6Du; SPILL(); f_2C91FFF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_2C8FEB1;
L_2C8FE72:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FE8Cu; SPILL(); f_2C8FD95(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C8FEAE;
    goto L_2C8FE93;
L_2C8FE93:
    esp -= 4; M32(esp) = 0x2C8FE98u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_2C8FE9E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8FEAA;
    goto L_2C8FEA3;
L_2C8FEA3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8FEAA:
    eax = (uint32_t)(esi);
    goto L_2C8FEBD;
L_2C8FEAE:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_2C8FEB1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8FEBD;
    goto L_2C8FEB6;
L_2C8FEB6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8FEBD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C8FEBE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8FEC1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8FEC1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x2CCE168u)));
    goto L_2C8FEF0;
L_2C8FECF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FED9u; SPILL(); f_2C8767D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8FEED;
    goto L_2C8FEE0;
L_2C8FEE0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_2C8FF06;
    goto L_2C8FEE9;
L_2C8FEE9:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C8FF06;
    goto L_2C8FEED;
L_2C8FEED:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_2C8FEF0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8FECF;
    goto L_2C8FEF6;
L_2C8FEF6:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x2CCE168u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
L_2C8FF03:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8FF06:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x2CCE168u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_2C8FF03;
}

void f_2C8FF13(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8FF13:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C8FF70;
    goto L_2C8FF24;
L_2C8FF24:
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_2C8FF31;
    goto L_2C8FF28;
L_2C8FF28:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8FF28;
    goto L_2C8FF31;
L_2C8FF31:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FF3Bu; SPILL(); f_2C10D20(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C8FF4E;
    goto L_2C8FF46;
L_2C8FF46:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FF4Du; SPILL(); f_2C84A18(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8FF4E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8FF69;
    goto L_2C8FF54;
L_2C8FF54:
    edi = (uint32_t)(sub32(edi, esi, &f));
L_2C8FF56:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FF5Cu; SPILL(); f_2C10E90(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + esi)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8FF56;
    goto L_2C8FF69;
L_2C8FF69:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C8FF70:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8FF73(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8FF73:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C8FF9D;
    goto L_2C8FF88;
L_2C8FF88:
    esp -= 4; M32(esp) = 0x2C8FF8Du; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8FF98u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C9000B;
L_2C8FF9D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C8FFFB;
    goto L_2C8FFA8;
L_2C8FFA8:
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8FFB0u; SPILL(); f_2C93EBE(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C8FFFB;
    goto L_2C8FFBB;
L_2C8FFBB:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2C8FFFB;
    goto L_2C8FFBF;
L_2C8FFBF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x2CCE168u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CCE16Cu)), &f);
    if (!f.zf) goto L_2C8FFE1;
    goto L_2C8FFD7;
L_2C8FFD7:
    esp -= 4; M32(esp) = 0x2C8FFDCu; SPILL(); f_2C8FF13(c); RELOAD();
    TS32((uint32_t)(0x2CCE168u), (uint32_t)(eax));
L_2C8FFE1:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C90045;
    goto L_2C8FFE5;
L_2C8FFE5:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_2C9000E;
    goto L_2C8FFEA;
L_2C8FFEA:
    (void)sub32(TL32((uint32_t)(0x2CCE170u)), ebx, &f);
    if (f.zf) goto L_2C9000E;
    goto L_2C8FFF2;
L_2C8FFF2:
    esp -= 4; M32(esp) = 0x2C8FFF7u; SPILL(); f_2C87697(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C90045;
    goto L_2C8FFFB;
L_2C8FFFB:
    esp -= 4; M32(esp) = 0x2C90000u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_2C90006:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2C90009:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C9000B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C9000E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_2C901AE;
    goto L_2C90017;
L_2C90017:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9001Eu; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2CCE168u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C90006;
    goto L_2C90028;
L_2C90028:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(0x2CCE170u)), ebx, &f);
    if (!f.zf) goto L_2C90045;
    goto L_2C90032;
L_2C90032:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90039u; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2CCE170u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C90006;
    goto L_2C90043;
L_2C90043:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2C90045:
    esi = (uint32_t)(TL32((uint32_t)(0x2CCE168u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C90006;
    goto L_2C90052;
L_2C90052:
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9005Du; SPILL(); f_2C8FEC1(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_2C900B6;
    goto L_2C90064;
L_2C90064:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_2C900B6;
    goto L_2C90068;
L_2C90068:
    esi = (uint32_t)((uint32_t)(esi + edi*4));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90072u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_2C90093;
    goto L_2C90078;
L_2C90078:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    goto L_2C90109;
L_2C90087:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)((uint32_t)(eax + edi*4));
L_2C90093:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_2C90087;
    goto L_2C90097;
L_2C90097:
    (void)sub32(edi, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_2C90109;
    goto L_2C9009F;
L_2C9009F:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CCE168u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C900ADu; SPILL(); f_2C10D70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C90109;
    goto L_2C900B4;
L_2C900B4:
    goto L_2C90104;
L_2C900B6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_2C901A0;
    goto L_2C900BF;
L_2C900BF:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_2C900C5;
    goto L_2C900C3;
L_2C900C3:
    edi = (uint32_t)(neg32(edi, &f));
L_2C900C5:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2C90006;
    goto L_2C900D0;
L_2C900D0:
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_2C90006;
    goto L_2C900DB;
L_2C900DB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CCE168u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C900E9u; SPILL(); f_2C10D70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C90006;
    goto L_2C900F4;
L_2C900F4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_2C90104:
    TS32((uint32_t)(0x2CCE168u), (uint32_t)(eax));
L_2C90109:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_2C9017B;
    goto L_2C9010E;
L_2C9010E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90119u; SPILL(); f_2C843D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90123u; SPILL(); f_2C10D20(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C9017B;
    goto L_2C9012B;
L_2C9012B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90132u; SPILL(); f_2C843D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9013Du; SPILL(); f_2C8436A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C90196;
    goto L_2C90144;
L_2C90144:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98090u)); esp -= 4; M32(esp) = 0x2C90161u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C90174;
    goto L_2C90165;
L_2C90165:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0x2C9016Eu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_2C90174:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9017Au; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C9017B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (f.zf) goto L_2C9018E;
    goto L_2C90180;
L_2C90180:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90188u; SPILL(); f_2C10CE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2C9018E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_2C90009;
L_2C90196:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C901A0u; SPILL(); f_2C7D8C0(c); RELOAD();
L_2C901A0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C901A8u; SPILL(); f_2C10CE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2C901AE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C90009;
}

void f_2C901B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C901B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x30u, &f);
    if (f.cf) goto L_2C90350;
    goto L_2C901C8;
L_2C901C8:
    (void)sub16(((uint16_t)eax), (uint16_t)0x3Au, &f);
    if (!f.cf) goto L_2C901D6;
    goto L_2C901CE;
L_2C901CE:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C901D6:
    ecx = (uint32_t)((uint32_t)0xFF10u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_2C90342;
    goto L_2C901E4;
L_2C901E4:
    ecx = (uint32_t)((uint32_t)0x660u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C901F2;
L_2C901F2:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.cf) goto L_2C90201;
    goto L_2C901FA;
L_2C901FA:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C90201:
    ecx = (uint32_t)((uint32_t)0x6F0u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C9020F;
L_2C9020F:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C90217;
L_2C90217:
    ecx = (uint32_t)((uint32_t)0x966u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C90225;
L_2C90225:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C9022D;
L_2C9022D:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C90239;
L_2C90239:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C90241;
L_2C90241:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C9024D;
L_2C9024D:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C90255;
L_2C90255:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C90261;
L_2C90261:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C90269;
L_2C90269:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C90275;
L_2C90275:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C90281;
L_2C90281:
    ecx = (uint32_t)((uint32_t)0xC66u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C9028F;
L_2C9028F:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C9029B;
L_2C9029B:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C902A7;
L_2C902A7:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C902B3;
L_2C902B3:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C902BF;
L_2C902BF:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C902CB;
L_2C902CB:
    ecx = (uint32_t)((uint32_t)0xE50u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C902D5;
L_2C902D5:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C902E1;
L_2C902E1:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C902E9;
L_2C902E9:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C902F5;
L_2C902F5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C902FD;
L_2C902FD:
    edx = (uint32_t)(add32(edx, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C90309;
L_2C90309:
    ecx = (uint32_t)((uint32_t)0x1040u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C90313;
L_2C90313:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C9031F;
L_2C9031F:
    ecx = (uint32_t)((uint32_t)0x17E0u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C90329;
L_2C90329:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C90335;
L_2C90335:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C90350;
    goto L_2C9033D;
L_2C9033D:
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    goto L_2C90347;
L_2C90342:
    edx = (uint32_t)((uint32_t)0xFF1Au);
L_2C90347:
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C901FA;
    goto L_2C90350;
L_2C90350:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C90355(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C90355:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x2CC43E0u);
    if (!f.zf) goto L_2C904E2;
    goto L_2C90370;
L_2C90370:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90376u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C903AA;
    goto L_2C9037C;
L_2C9037C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90382u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C903AA;
    goto L_2C90388;
L_2C90388:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9038Eu; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esp -= 4; M32(esp) = 0x2C9039Eu; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C903AC;
L_2C903AA:
    eax = (uint32_t)(ebx);
L_2C903AC:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (f.zf) goto L_2C90401;
    goto L_2C903B2;
L_2C903B2:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (f.sf) goto L_2C903C1;
    goto L_2C903B7;
L_2C903B7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2C903C8;
L_2C903C1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C903C7u; SPILL(); f_2C8F59F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C903C8:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C903D7;
    goto L_2C903CD;
L_2C903CD:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2C904FB;
L_2C903D7:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)eax));
    if (f.sf) goto L_2C903E9;
    goto L_2C903DF;
L_2C903DF:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2C903F0;
L_2C903E9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C903EFu; SPILL(); f_2C8F59F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C903F0:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C903CD;
    goto L_2C903F5;
L_2C903F5:
    M8((uint32_t)(ebp + 0x9u)) = (uint8_t)(((uint8_t)eax));
L_2C903F8:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2C904FB;
L_2C90401:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C904E2;
    goto L_2C9040B;
L_2C9040B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90411u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C90445;
    goto L_2C90417;
L_2C90417:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9041Du; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C90445;
    goto L_2C90423;
L_2C90423:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90429u; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esp -= 4; M32(esp) = 0x2C90439u; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C90447;
L_2C90445:
    eax = (uint32_t)(ebx);
L_2C90447:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2C904E2;
    goto L_2C90451;
L_2C90451:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (f.sf) goto L_2C90463;
    goto L_2C90459;
L_2C90459:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2C9046A;
L_2C90463:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90469u; SPILL(); f_2C8F59F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C9046A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C903CD;
    goto L_2C90473;
L_2C90473:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9047Fu; SPILL(); f_2C7F6E3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C904B8;
    goto L_2C90484;
L_2C90484:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (f.sf) goto L_2C90493;
    goto L_2C90489;
L_2C90489:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2C9049A;
L_2C90493:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90499u; SPILL(); f_2C8F59F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C9049A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C904B2;
    goto L_2C9049F;
L_2C9049F:
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C904AAu; SPILL(); f_2C8F7A4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2C904FA;
L_2C904B2:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C904B8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C904C6u; SPILL(); f_2C8F923(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C903F8;
    goto L_2C904D2;
L_2C904D2:
    esp -= 4; M32(esp) = 0x2C904D7u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_2C903CD;
L_2C904E2:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFEu, &f)));
    if (f.sf) goto L_2C904F4;
    goto L_2C904E8;
L_2C904E8:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2C904FB;
L_2C904F4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C904FAu; SPILL(); f_2C93ED5(c); RELOAD();
L_2C904FA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C904FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C906BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C906BA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C906ED;
    goto L_2C906E1;
L_2C906E1:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_2C906ED;
    goto L_2C906E6;
L_2C906E6:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C90912;
L_2C906ED:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_2C90706;
    goto L_2C906F1;
L_2C906F1:
    esp -= 4; M32(esp) = 0x2C906F6u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C90701u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C9090F;
L_2C90706:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x2C90711u; SPILL(); f_2C7C7A4(c); RELOAD();
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C908B0;
    goto L_2C90719;
L_2C90719:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2C90764;
    goto L_2C90721;
L_2C90721:
    eax = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_2C9074F;
    goto L_2C90728;
L_2C90728:
    ecx = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(TL16((uint32_t)(esi)), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2C908F8;
    goto L_2C90736;
L_2C90736:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_2C9074F;
    goto L_2C90749;
L_2C90749:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2C90728;
    goto L_2C9074F;
L_2C9074F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C90912;
    goto L_2C90758;
L_2C90758:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2C90912;
L_2C90764:
    (void)sub32(TL32((uint32_t)(edi + 0xACu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C907C7;
    goto L_2C9076D;
L_2C9076D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.cf || f.zf)) goto L_2C90792;
    goto L_2C90774;
L_2C90774:
    eax = (uint32_t)(esi);
L_2C90776:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2C90781;
    goto L_2C9077B;
L_2C9077B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C90776;
    goto L_2C90781;
L_2C90781:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2C90792;
    goto L_2C90785;
L_2C90785:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2C90792;
    goto L_2C9078A;
L_2C9078A:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_2C90792:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9804Cu)); esp -= 4; M32(esp) = 0x2C907ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C908F8;
    goto L_2C907B3;
L_2C907B3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2C908F8;
    goto L_2C907BC;
L_2C907BC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub8(TL8((uint32_t)(ecx + eax + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C9074F;
    goto L_2C907C5;
L_2C907C5:
    goto L_2C907EF;
L_2C907C7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9804Cu)); esp -= 4; M32(esp) = 0x2C907DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C907F5;
    goto L_2C907E6;
L_2C907E6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2C908F8;
    goto L_2C907EF;
L_2C907EF:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2C9074F;
L_2C907F5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2C908F8;
    goto L_2C907FE;
L_2C907FE:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C90804u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_2C908F8;
    goto L_2C9080D;
L_2C9080D:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_2C9089F;
    goto L_2C90816;
L_2C90816:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9804Cu)); esp -= 4; M32(esp) = 0x2C90832u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_2C908F8;
    goto L_2C9083F;
L_2C9083F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2C908F8;
    goto L_2C90848;
L_2C90848:
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_2C908F8;
    goto L_2C90850;
L_2C90850:
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2C908F8;
    goto L_2C90859;
L_2C90859:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_2C9074F;
    goto L_2C90868;
L_2C90868:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C90893;
    goto L_2C90871;
L_2C90871:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + ecx + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C9074F;
    goto L_2C90883;
L_2C90883:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if ((f.sf != f.of)) goto L_2C90871;
    goto L_2C90893;
L_2C90893:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2C90816;
    goto L_2C9089F;
L_2C9089F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C908AB;
    goto L_2C908A4;
L_2C908A4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C908AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    goto L_2C90912;
L_2C908B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2C908DC;
    goto L_2C908B8;
L_2C908B8:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(esi);
    goto L_2C908D2;
L_2C908C1:
    esi = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2C908F8;
    goto L_2C908CB;
L_2C908CB:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
L_2C908D2:
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2C908C1;
    goto L_2C908D7;
L_2C908D7:
    goto L_2C9074F;
L_2C908DC:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9804Cu)); esp -= 4; M32(esp) = 0x2C908F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C907E6;
    goto L_2C908F8;
L_2C908F8:
    esp -= 4; M32(esp) = 0x2C908FDu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C9090F;
    goto L_2C90908;
L_2C90908:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C9090F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2C90912:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C9091Fu; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C90921(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C90921:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C90980;
    goto L_2C90939;
L_2C90939:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2C90984;
    goto L_2C9093D;
L_2C9093D:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C90943;
    goto L_2C90941;
L_2C90941:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
L_2C90943:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C9094C;
    goto L_2C9094A;
L_2C9094A:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2C9094C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_2C90955;
    goto L_2C90953;
L_2C90953:
    eax = (uint32_t)(edi);
L_2C90955:
    (void)sub32(eax, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_2C90984;
    goto L_2C9095C;
L_2C9095C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90969u; SPILL(); f_2C906BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C90997;
    goto L_2C90971;
L_2C90971:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C90977;
    goto L_2C90975;
L_2C90975:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
L_2C90977:
    esp -= 4; M32(esp) = 0x2C9097Cu; SPILL(); f_2C8105B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2C909CE;
L_2C90980:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C9093D;
    goto L_2C90984;
L_2C90984:
    esp -= 4; M32(esp) = 0x2C90989u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_2C9098B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C90993u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2C909CE;
L_2C90997:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C909C2;
    goto L_2C9099C;
L_2C9099C:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_2C909BE;
    goto L_2C909A0;
L_2C909A0:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C909B5;
    goto L_2C909A6;
L_2C909A6:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_2C909B5;
    goto L_2C909AC;
L_2C909AC:
    esp -= 4; M32(esp) = 0x2C909B1u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_2C9098B;
L_2C909B5:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x50u);
L_2C909BE:
    TS8((uint32_t)(eax + esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
L_2C909C2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2C909CB;
    goto L_2C909C9;
L_2C909C9:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_2C909CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C909CE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C909D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C909D3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C909EEu; SPILL(); f_2C90921(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C909F3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C909F3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7FFFu), &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x3FFFu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFC001u, &f);
    if (!f.zf) goto L_2C90A6F;
    goto L_2C90A48;
L_2C90A48:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2C90A4C:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2C90A5F;
    goto L_2C90A52;
L_2C90A52:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2C90A4C;
    goto L_2C90A58;
L_2C90A58:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C90EF7;
L_2C90A5F:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C90EF7;
L_2C90A6F:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edi = (uint32_t)(TL32((uint32_t)(0x2CC48B8u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.sf) goto L_2C90AA6;
    goto L_2C90AA1;
L_2C90AA1:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C90AA6:
    esi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f);
    if (f.zf) goto L_2C90B4C;
    goto L_2C90ABF;
L_2C90ABF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_2C90AD4;
L_2C90ACF:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_2C90AD4:
    if (!f.zf) goto L_2C90ADE;
    goto L_2C90AD6;
L_2C90AD6:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2C90ACF;
    goto L_2C90ADC;
L_2C90ADC:
    goto L_2C90B4C;
L_2C90ADE:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C90AF8;
    goto L_2C90AF3;
L_2C90AF3:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_2C90AF8:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.cf) goto L_2C90B37;
    goto L_2C90B15;
L_2C90B15:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f);
    goto L_2C90B35;
L_2C90B1A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C90B49;
    goto L_2C90B1E;
L_2C90B1E:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_2C90B37;
    goto L_2C90B32;
L_2C90B32:
    (void)sub32(edi, (uint32_t)0x1u, &f);
L_2C90B35:
    if (!f.cf) goto L_2C90B3E;
    goto L_2C90B37;
L_2C90B37:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
L_2C90B3E:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if (!f.sf) goto L_2C90B1A;
    goto L_2C90B49;
L_2C90B49:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_2C90B4C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C90B6B;
    goto L_2C90B61;
L_2C90B61:
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_2C90B6B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C90B72;
    goto L_2C90B71;
L_2C90B71:
    ebx = (uint32_t)(inc32(ebx, &f));
L_2C90B72:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC48B4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x2CC48B8u)), &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf == f.of)) goto L_2C90B90;
    goto L_2C90B83;
L_2C90B83:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_2C90D99;
L_2C90B90:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C90DA3;
    goto L_2C90B98;
L_2C90B98:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    if (!f.sf) goto L_2C90BBE;
    goto L_2C90BB9;
L_2C90BB9:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C90BBE:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2C90BD9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2C90BD9;
    goto L_2C90C06;
L_2C90C06:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2C90C13:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2C90C1F;
    goto L_2C90C17;
L_2C90C17:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2C90C24;
L_2C90C1F:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2C90C24:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2C90C13;
    goto L_2C90C2A;
L_2C90C2A:
    esi = (uint32_t)(TL32((uint32_t)(0x2CC48B8u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    if (!f.sf) goto L_2C90C50;
    goto L_2C90C4B;
L_2C90C4B:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C90C50:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & edx), &f);
    if (f.zf) goto L_2C90CEB;
    goto L_2C90C69;
L_2C90C69:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_2C90C7B;
L_2C90C76:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_2C90C7B:
    if (!f.zf) goto L_2C90C85;
    goto L_2C90C7D;
L_2C90C7D:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2C90C76;
    goto L_2C90C83;
L_2C90C83:
    goto L_2C90CEB;
L_2C90C85:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C90C9F;
    goto L_2C90C9A;
L_2C90C9A:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFE0u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2C90C9F:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2C90CBB;
    goto L_2C90CB7;
L_2C90CB7:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2C90CC2;
    goto L_2C90CBB;
L_2C90CBB:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
L_2C90CC2:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_2C90CE8;
L_2C90CC9:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C90CEB;
    goto L_2C90CCD;
L_2C90CCD:
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2C90CE1;
    goto L_2C90CDC;
L_2C90CDC:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2C90CE4;
    goto L_2C90CE1;
L_2C90CE1:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_2C90CE4:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(edi);
L_2C90CE8:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_2C90CC9;
    goto L_2C90CEB;
L_2C90CEB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_2C90D0B;
    goto L_2C90CFE;
L_2C90CFE:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_2C90D0B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC48BCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C90D2D;
    goto L_2C90D28;
L_2C90D28:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C90D2D:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2C90D48:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2C90D48;
    goto L_2C90D75;
L_2C90D75:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2C90D82:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2C90D8E;
    goto L_2C90D86;
L_2C90D86:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2C90D93;
L_2C90D8E:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2C90D93:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2C90D82;
    goto L_2C90D99;
L_2C90D99:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C90EF6;
L_2C90DA3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC48BCu)));
    (void)sub32(ebx, TL32((uint32_t)(0x2CC48B0u)), &f);
    if ((f.sf != f.of)) goto L_2C90E5E;
    goto L_2C90DB5;
L_2C90DB5:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C90DDE;
    goto L_2C90DD9;
L_2C90DD9:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C90DDE:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2C90DF9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2C90DF9;
    goto L_2C90E26;
L_2C90E26:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2C90E33:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2C90E3F;
    goto L_2C90E37;
L_2C90E37:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2C90E44;
L_2C90E3F:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2C90E44:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2C90E33;
    goto L_2C90E4A;
L_2C90E4A:
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC48C4u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x2CC48B0u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C90EF6;
L_2C90E5E:
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x2CC48C4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C90E85;
    goto L_2C90E80;
L_2C90E80:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C90E85:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    esi = (uint32_t)(~esi);
L_2C90EA0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_2C90EA0;
    goto L_2C90ED0;
L_2C90ED0:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2C90EDD:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2C90EE9;
    goto L_2C90EE1;
L_2C90EE1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2C90EEE;
L_2C90EE9:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2C90EEE:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2C90EDD;
    goto L_2C90EF4;
L_2C90EF4:
    eax = (uint32_t)(logic32(0, &f));
L_2C90EF6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C90EF7:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x2CC48BCu)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC48C0u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_2C90F2C;
    goto L_2C90F1F;
L_2C90F1F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_2C90F36;
L_2C90F2C:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_2C90F36;
    goto L_2C90F31;
L_2C90F31:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_2C90F36:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C90F42u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C90F44(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C90F44:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7FFFu), &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x3FFFu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFC001u, &f);
    if (!f.zf) goto L_2C90FC0;
    goto L_2C90F99;
L_2C90F99:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2C90F9D:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2C90FB0;
    goto L_2C90FA3;
L_2C90FA3:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2C90F9D;
    goto L_2C90FA9;
L_2C90FA9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C91448;
L_2C90FB0:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C91448;
L_2C90FC0:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edi = (uint32_t)(TL32((uint32_t)(0x2CC48D0u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.sf) goto L_2C90FF7;
    goto L_2C90FF2;
L_2C90FF2:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C90FF7:
    esi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f);
    if (f.zf) goto L_2C9109D;
    goto L_2C91010;
L_2C91010:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_2C91025;
L_2C91020:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_2C91025:
    if (!f.zf) goto L_2C9102F;
    goto L_2C91027;
L_2C91027:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2C91020;
    goto L_2C9102D;
L_2C9102D:
    goto L_2C9109D;
L_2C9102F:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C91049;
    goto L_2C91044;
L_2C91044:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_2C91049:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.cf) goto L_2C91088;
    goto L_2C91066;
L_2C91066:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f);
    goto L_2C91086;
L_2C9106B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C9109A;
    goto L_2C9106F;
L_2C9106F:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_2C91088;
    goto L_2C91083;
L_2C91083:
    (void)sub32(edi, (uint32_t)0x1u, &f);
L_2C91086:
    if (!f.cf) goto L_2C9108F;
    goto L_2C91088;
L_2C91088:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
L_2C9108F:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if (!f.sf) goto L_2C9106B;
    goto L_2C9109A;
L_2C9109A:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_2C9109D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C910BC;
    goto L_2C910B2;
L_2C910B2:
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_2C910BC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C910C3;
    goto L_2C910C2;
L_2C910C2:
    ebx = (uint32_t)(inc32(ebx, &f));
L_2C910C3:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC48CCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x2CC48D0u)), &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf == f.of)) goto L_2C910E1;
    goto L_2C910D4;
L_2C910D4:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_2C912EA;
L_2C910E1:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C912F4;
    goto L_2C910E9;
L_2C910E9:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    if (!f.sf) goto L_2C9110F;
    goto L_2C9110A;
L_2C9110A:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C9110F:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2C9112A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2C9112A;
    goto L_2C91157;
L_2C91157:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2C91164:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2C91170;
    goto L_2C91168;
L_2C91168:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2C91175;
L_2C91170:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2C91175:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2C91164;
    goto L_2C9117B;
L_2C9117B:
    esi = (uint32_t)(TL32((uint32_t)(0x2CC48D0u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    if (!f.sf) goto L_2C911A1;
    goto L_2C9119C;
L_2C9119C:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C911A1:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & edx), &f);
    if (f.zf) goto L_2C9123C;
    goto L_2C911BA;
L_2C911BA:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_2C911CC;
L_2C911C7:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_2C911CC:
    if (!f.zf) goto L_2C911D6;
    goto L_2C911CE;
L_2C911CE:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2C911C7;
    goto L_2C911D4;
L_2C911D4:
    goto L_2C9123C;
L_2C911D6:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C911F0;
    goto L_2C911EB;
L_2C911EB:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFE0u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2C911F0:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2C9120C;
    goto L_2C91208;
L_2C91208:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2C91213;
    goto L_2C9120C;
L_2C9120C:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
L_2C91213:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_2C91239;
L_2C9121A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C9123C;
    goto L_2C9121E;
L_2C9121E:
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2C91232;
    goto L_2C9122D;
L_2C9122D:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2C91235;
    goto L_2C91232;
L_2C91232:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_2C91235:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(edi);
L_2C91239:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_2C9121A;
    goto L_2C9123C;
L_2C9123C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_2C9125C;
    goto L_2C9124F;
L_2C9124F:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_2C9125C:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC48D4u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C9127E;
    goto L_2C91279;
L_2C91279:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C9127E:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2C91299:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2C91299;
    goto L_2C912C6;
L_2C912C6:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2C912D3:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2C912DF;
    goto L_2C912D7;
L_2C912D7:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2C912E4;
L_2C912DF:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2C912E4:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2C912D3;
    goto L_2C912EA;
L_2C912EA:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2C91447;
L_2C912F4:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC48D4u)));
    (void)sub32(ebx, TL32((uint32_t)(0x2CC48C8u)), &f);
    if ((f.sf != f.of)) goto L_2C913AF;
    goto L_2C91306;
L_2C91306:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C9132F;
    goto L_2C9132A;
L_2C9132A:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C9132F:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2C9134A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2C9134A;
    goto L_2C91377;
L_2C91377:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2C91384:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2C91390;
    goto L_2C91388;
L_2C91388:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2C91395;
L_2C91390:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2C91395:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2C91384;
    goto L_2C9139B;
L_2C9139B:
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC48DCu)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x2CC48C8u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C91447;
L_2C913AF:
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x2CC48DCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2C913D6;
    goto L_2C913D1;
L_2C913D1:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C913D6:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    esi = (uint32_t)(~esi);
L_2C913F1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_2C913F1;
    goto L_2C91421;
L_2C91421:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2C9142E:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2C9143A;
    goto L_2C91432;
L_2C91432:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2C9143F;
L_2C9143A:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2C9143F:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2C9142E;
    goto L_2C91445;
L_2C91445:
    eax = (uint32_t)(logic32(0, &f));
L_2C91447:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C91448:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x2CC48D4u)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC48D8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_2C9147D;
    goto L_2C91470;
L_2C91470:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_2C91487;
L_2C9147D:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_2C91487;
    goto L_2C91482;
L_2C91482:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_2C91487:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C91493u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91495(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91495:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x404Eu);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if ((f.cf || f.zf)) goto L_2C91602;
    goto L_2C914BD;
L_2C914BD:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
L_2C914C2:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(ecx + ecx));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_2C9151B;
    goto L_2C91516;
L_2C91516:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.cf) goto L_2C91522;
    goto L_2C9151B;
L_2C9151B:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_2C91522:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_2C91551;
    goto L_2C9152A;
L_2C9152A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2C9153D;
    goto L_2C91538;
L_2C91538:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2C91544;
    goto L_2C9153D;
L_2C9153D:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_2C91544:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    if (f.zf) goto L_2C91551;
    goto L_2C9154D;
L_2C9154D:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_2C91551:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    ebx = (uint32_t)((uint32_t)(edi + esi));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_2C91563;
    goto L_2C9155F;
L_2C9155F:
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_2C9156A;
    goto L_2C91563;
L_2C91563:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_2C9156A:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    if (f.zf) goto L_2C91577;
    goto L_2C91573;
L_2C91573:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_2C91577:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(ebx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | esi), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(edx + esi));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_2C915B4;
    goto L_2C915B0;
L_2C915B0:
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_2C915BB;
    goto L_2C915B4;
L_2C915B4:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
L_2C915BB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    if (f.zf) goto L_2C915E7;
    goto L_2C915C3;
L_2C915C3:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_2C915D1;
    goto L_2C915CC;
L_2C915CC:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2C915D4;
    goto L_2C915D1;
L_2C915D1:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2C915D4:
    ebx = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C915E7;
    goto L_2C915DD;
L_2C915DD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_2C915E7:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    if ((!f.cf && !f.zf)) goto L_2C914C2;
    goto L_2C91600;
L_2C91600:
    ebx = (uint32_t)(logic32(0, &f));
L_2C91602:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2C91631;
    goto L_2C91607;
L_2C91607:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2C9160A:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xFFF0u, &f));
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C9160A;
    goto L_2C9162E;
L_2C9162E:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
L_2C91631:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000u), &f);
    if (!f.zf) goto L_2C9166C;
    goto L_2C9163C;
L_2C9163C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2C9163F:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xFFFFu, &f));
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2C9163F;
    goto L_2C9166C;
L_2C9166C:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91679(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91679:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C9167C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9167C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C916B0;
    goto L_2C916A3;
L_2C916A3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC000008Fu);
L_2C916B0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C916C3;
    goto L_2C916B5;
L_2C916B5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x2u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC0000093u);
L_2C916C3:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2C916D5;
    goto L_2C916C7;
L_2C916C7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x4u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC0000091u);
L_2C916D5:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C916E8;
    goto L_2C916DA;
L_2C916DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x8u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC000008Eu);
L_2C916E8:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C916FB;
    goto L_2C916ED;
L_2C916ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x10u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC0000090u);
L_2C916FB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x10u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x4u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    esp -= 4; M32(esp) = 0x2C9175Fu; SPILL(); f_2C91EE9(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C9176A;
    goto L_2C91763;
L_2C91763:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x10u), &f)));
L_2C9176A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C91775;
    goto L_2C9176E;
L_2C9176E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x8u), &f)));
L_2C91775:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C91780;
    goto L_2C91779;
L_2C91779:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x4u), &f)));
L_2C91780:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C9178B;
    goto L_2C91784;
L_2C91784:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x2u), &f)));
L_2C9178B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C91795;
    goto L_2C9178F;
L_2C9178F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | ebx), &f)));
L_2C91795:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_2C917D5;
    goto L_2C917A0;
L_2C917A0:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_2C917C9;
    goto L_2C917A7;
L_2C917A7:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_2C917BA;
    goto L_2C917AE;
L_2C917AE:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2C917DB;
    goto L_2C917B2;
L_2C917B2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0x3u), &f)));
    goto L_2C917DB;
L_2C917BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFEu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_2C917C5:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_2C917DB;
L_2C917C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    goto L_2C917C5;
L_2C917D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFFFFFFFCu), &f)));
L_2C917DB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_2C91806;
    goto L_2C917E6;
L_2C917E6:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_2C917F9;
    goto L_2C917ED;
L_2C917ED:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2C91813;
    goto L_2C917F1;
L_2C917F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFFFFFFE3u), &f)));
    goto L_2C91813;
L_2C917F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE7u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
    goto L_2C91811;
L_2C91806:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFEBu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_2C91811:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2C91813:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFE0u), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) ^ ecx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) | ebx), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), edi, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    if (f.zf) goto L_2C9185D;
    goto L_2C91837;
L_2C91837:
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) & (uint32_t)0xFFFFFFE1u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) | ebx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) & (uint32_t)0xFFFFFFE1u), &f)));
    fpush(c, (double)MF32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    goto L_2C91891;
L_2C9185D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(eax + 0x10u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) | ebx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    fpush(c, MF64((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(eax + 0x50u)) = ST(0); fpop(c);
L_2C91891:
    esp -= 4; M32(esp) = 0x2C91896u; SPILL(); f_2C91EF9(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980B0u)); esp -= 4; M32(esp) = 0x2C918A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C918B2;
    goto L_2C918AF;
L_2C918AF:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFFEu), &f)));
L_2C918B2:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C918BB;
    goto L_2C918B8;
L_2C918B8:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFFBu), &f)));
L_2C918BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C918C4;
    goto L_2C918C1;
L_2C918C1:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFF7u), &f)));
L_2C918C4:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C918CD;
    goto L_2C918CA;
L_2C918CA:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFEFu), &f)));
L_2C918CD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2C918D5;
    goto L_2C918D2;
L_2C918D2:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFDFu), &f)));
L_2C918D5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    edx = (uint32_t)((uint32_t)0xFFFFF3FFu);
    if (f.zf) goto L_2C91914;
    goto L_2C918E5;
L_2C918E5:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C91906;
    goto L_2C918E8;
L_2C918E8:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C918F6;
    goto L_2C918EB;
L_2C918EB:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C91916;
    goto L_2C918EE;
L_2C918EE:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xC00u), &f)));
    goto L_2C91916;
L_2C918F6:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFBFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_2C91902:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_2C91916;
L_2C91906:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF7FFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    goto L_2C91902;
L_2C91914:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
L_2C91916:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2C91937;
    goto L_2C91922;
L_2C91922:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C9192C;
    goto L_2C91925;
L_2C91925:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C91942;
    goto L_2C91928;
L_2C91928:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_2C91942;
L_2C9192C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x200u), &f));
    goto L_2C91940;
L_2C91937:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x300u), &f));
L_2C91940:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C91942:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (f.zf) goto L_2C9194E;
    goto L_2C91947;
L_2C91947:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x50u)));
    MF32((uint32_t)(edi)) = (float)ST(0); fpop(c);
    goto L_2C91953;
L_2C9194E:
    fpush(c, MF64((uint32_t)(ecx + 0x50u)));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
L_2C91953:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


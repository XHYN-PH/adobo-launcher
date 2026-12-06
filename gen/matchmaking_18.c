#include "funcs_matchmaking.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2B3B5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B5D0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { SPILL(); f_2B3C3C0(c); return; }
}

void f_2B3B5E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B5E6:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { SPILL(); f_2B3C3C0(c); return; }
}

void f_2B3B600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B3B600;
L_2B3A4E0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3A4F6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_2B3A51D;
    goto L_2B3A508;
L_2B3A508:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B3A4E0;
    goto L_2B3A511;
L_2B3A511:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2B3A566;
    goto L_2B3A515;
L_2B3A515:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3A508;
    goto L_2B3A51D;
L_2B3A51D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_2B3A528:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_2B3A56A;
    goto L_2B3A54E;
L_2B3A54E:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_2B3A528;
    goto L_2B3A555;
L_2B3A555:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_2B3A564;
    goto L_2B3A55C;
L_2B3A55C:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_2B3A528;
    goto L_2B3A564;
L_2B3A564:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B3A566:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2B3A56A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B3A5A7;
    goto L_2B3A571;
L_2B3A571:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3A564;
    goto L_2B3A575;
L_2B3A575:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B3A5A0;
    goto L_2B3A579;
L_2B3A579:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2B3A564;
    goto L_2B3A57D;
L_2B3A57D:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B3A599;
    goto L_2B3A584;
L_2B3A584:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3A564;
    goto L_2B3A588;
L_2B3A588:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B3A592;
    goto L_2B3A58C;
L_2B3A58C:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2B3A564;
    goto L_2B3A590;
L_2B3A590:
    goto L_2B3A528;
L_2B3A592:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3A599:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3A5A0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3A5A7:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3B600:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B3B680;
    goto L_2B3B611;
L_2B3B611:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x1u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_2B3B66D;
    goto L_2B3B618;
L_2B3B618:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_2B3B63E;
    goto L_2B3B627;
L_2B3B627:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3B638;
    goto L_2B3B62B;
L_2B3B62B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
L_2B3B630:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_2B3B63E;
    goto L_2B3B634;
L_2B3B634:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B3B62B;
    goto L_2B3B638;
L_2B3B638:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2B3B63E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f);
    if (!f.zf) goto L_2B3B630;
    goto L_2B3B647;
L_2B3B647:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_2B3B64A:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x2u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2B3B679;
    goto L_2B3B651;
L_2B3B651:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_2B3B618;
    goto L_2B3B65A;
L_2B3B65A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3B679;
    goto L_2B3B661;
L_2B3B661:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu))) << 8);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (f.zf) goto L_2B3B64A;
    goto L_2B3B66B;
L_2B3B66B:
    goto L_2B3B618;
L_2B3B66D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_2B3A4F6;
L_2B3B679:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3B680:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3B690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_2B3B6B0;
    goto L_2B3B6A8;
L_2B3B6A8:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_2B3B850;
    goto L_2B3B6B0;
L_2B3B6B0:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_2B3B6D4;
    goto L_2B3B6B8;
L_2B3B6B8:
    (void)sub32(TL32((uint32_t)(0x2B80344u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3B6D4;
    goto L_2B3B6C1;
L_2B3B6C1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    (void)sub32(edi, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_2B3B6D4;
    goto L_2B3B6CF;
L_2B3B6CF:
    goto L_2B40C51;
L_2B3B6D4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3B6F0;
    goto L_2B3B6DC;
L_2B3B6DC:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2B3B710;
    goto L_2B3B6E7;
L_2B3B6E7:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B800u)); goto L_dispatch; }
L_2B3B6F0:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    if (f.cf) goto L_2B3B708;
    goto L_2B3B6FC;
L_2B3B6FC:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B3B714u)); goto L_dispatch; }
L_2B3B708:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2B3B810u)); goto L_dispatch; }
L_2B3B710:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2B3B794u)); goto L_dispatch; }
L_2B3B724:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2B3B710;
    goto L_2B3B744;
L_2B3B744:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B800u)); goto L_dispatch; }
L_2B3B750:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2B3B710;
    goto L_2B3B76A;
L_2B3B76A:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B800u)); goto L_dispatch; }
L_2B3B774:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2B3B710;
    goto L_2B3B788;
L_2B3B788:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B800u)); goto L_dispatch; }
L_2B3B7B4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_2B3B7BC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_2B3B7C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_2B3B7CC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_2B3B7D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_2B3B7DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_2B3B7E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_2B3B7F7:
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B800u)); goto L_dispatch; }
L_2B3B810:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B818:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B824:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B838:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B850:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFFCu));
    edi = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3B884;
    goto L_2B3B860;
L_2B3B860:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2B3B878;
    goto L_2B3B86B;
L_2B3B86B:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B878:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2B3B94Cu)); goto L_dispatch; }
L_2B3B884:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_2B3B89C;
    goto L_2B3B890;
L_2B3B890:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B3B8A0u)); goto L_dispatch; }
L_2B3B89C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B8B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2B3B878;
    goto L_2B3B8C6;
L_2B3B8C6:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B8D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2B3B878;
    goto L_2B3B8F0;
L_2B3B8F0:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B8FC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2B3B878;
    goto L_2B3B922;
L_2B3B922:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B993:
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B9AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B40C51:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B40D20;
    goto L_2B40C5F;
L_2B40C5F:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_2B40CCE;
    goto L_2B40C69;
L_2B40C69:
    goto L_2B40C71;
L_2B40C71:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x80u));
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2B40C71;
    goto L_2B40CCE;
L_2B40CCE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B40D1B;
    goto L_2B40CD2;
L_2B40CD2:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B40CF2;
    goto L_2B40CDB;
L_2B40CDB:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B40CE1:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x10u));
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2B40CE1;
    goto L_2B40CF2;
L_2B40CF2:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_2B40D1B;
    goto L_2B40CF7;
L_2B40CF7:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_2B40D0B;
    goto L_2B40CFE;
L_2B40CFE:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2B40CFE;
    goto L_2B40D0B;
L_2B40D0B:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2B40D1B;
    goto L_2B40D12;
L_2B40D12:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2B40D12;
    goto L_2B40D1B;
L_2B40D1B:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B40D20:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2B40D3C;
    goto L_2B40D33;
L_2B40D33:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2B40D33;
    goto L_2B40D3C;
L_2B40D3C:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_2B40D4E;
    goto L_2B40D41;
L_2B40D41:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2B40D41;
    goto L_2B40D4E;
L_2B40D4E:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B40C5F;
L_dispatch:
    switch (jt_) { case 0x2B3B690u: goto L_2B3B690; case 0x2B3B6A8u: goto L_2B3B6A8; case 0x2B3B6B0u: goto L_2B3B6B0; case 0x2B3B6B8u: goto L_2B3B6B8; case 0x2B3B6C1u: goto L_2B3B6C1; case 0x2B3B6CFu: goto L_2B3B6CF; case 0x2B3B6D4u: goto L_2B3B6D4; case 0x2B3B6DCu: goto L_2B3B6DC; case 0x2B3B6E7u: goto L_2B3B6E7; case 0x2B3B6F0u: goto L_2B3B6F0; case 0x2B3B6FCu: goto L_2B3B6FC; case 0x2B3B708u: goto L_2B3B708; case 0x2B3B710u: goto L_2B3B710; case 0x2B3B724u: goto L_2B3B724; case 0x2B3B744u: goto L_2B3B744; case 0x2B3B750u: goto L_2B3B750; case 0x2B3B76Au: goto L_2B3B76A; case 0x2B3B774u: goto L_2B3B774; case 0x2B3B788u: goto L_2B3B788; case 0x2B3B7B4u: goto L_2B3B7B4; case 0x2B3B7BCu: goto L_2B3B7BC; case 0x2B3B7C4u: goto L_2B3B7C4; case 0x2B3B7CCu: goto L_2B3B7CC; case 0x2B3B7D4u: goto L_2B3B7D4; case 0x2B3B7DCu: goto L_2B3B7DC; case 0x2B3B7E4u: goto L_2B3B7E4; case 0x2B3B7F7u: goto L_2B3B7F7; case 0x2B3B810u: goto L_2B3B810; case 0x2B3B818u: goto L_2B3B818; case 0x2B3B824u: goto L_2B3B824; case 0x2B3B838u: goto L_2B3B838; case 0x2B3B850u: goto L_2B3B850; case 0x2B3B860u: goto L_2B3B860; case 0x2B3B86Bu: goto L_2B3B86B; case 0x2B3B878u: goto L_2B3B878; case 0x2B3B884u: goto L_2B3B884; case 0x2B3B890u: goto L_2B3B890; case 0x2B3B89Cu: goto L_2B3B89C; case 0x2B3B8B0u: goto L_2B3B8B0; case 0x2B3B8C6u: goto L_2B3B8C6; case 0x2B3B8D4u: goto L_2B3B8D4; case 0x2B3B8F0u: goto L_2B3B8F0; case 0x2B3B8FCu: goto L_2B3B8FC; case 0x2B3B922u: goto L_2B3B922; case 0x2B3B993u: goto L_2B3B993; case 0x2B3B9ACu: goto L_2B3B9AC; case 0x2B3B9B4u: goto L_2B3B9B4; case 0x2B3B9C4u: goto L_2B3B9C4; case 0x2B3B9D8u: goto L_2B3B9D8; case 0x2B40C51u: goto L_2B40C51; case 0x2B40C5Fu: goto L_2B40C5F; case 0x2B40C69u: goto L_2B40C69; case 0x2B40C71u: goto L_2B40C71; case 0x2B40CCEu: goto L_2B40CCE; case 0x2B40CD2u: goto L_2B40CD2; case 0x2B40CDBu: goto L_2B40CDB; case 0x2B40CE1u: goto L_2B40CE1; case 0x2B40CF2u: goto L_2B40CF2; case 0x2B40CF7u: goto L_2B40CF7; case 0x2B40CFEu: goto L_2B40CFE; case 0x2B40D0Bu: goto L_2B40D0B; case 0x2B40D12u: goto L_2B40D12; case 0x2B40D1Bu: goto L_2B40D1B; case 0x2B40D20u: goto L_2B40D20; case 0x2B40D33u: goto L_2B40D33; case 0x2B40D3Cu: goto L_2B40D3C; case 0x2B40D41u: goto L_2B40D41; case 0x2B40D4Eu: goto L_2B40D4E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B3B958(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B958:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x18u)));
    TS32((uint32_t)(edi + ecx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B9AC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B3B958u: goto L_2B3B958; case 0x2B3B9ACu: goto L_2B3B9AC; case 0x2B3B9B4u: goto L_2B3B9B4; case 0x2B3B9C4u: goto L_2B3B9C4; case 0x2B3B9D8u: goto L_2B3B9D8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B3B960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B960:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B9AC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B3B960u: goto L_2B3B960; case 0x2B3B9ACu: goto L_2B3B9AC; case 0x2B3B9B4u: goto L_2B3B9B4; case 0x2B3B9C4u: goto L_2B3B9C4; case 0x2B3B9D8u: goto L_2B3B9D8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B3B968(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B968:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B9AC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B3B968u: goto L_2B3B968; case 0x2B3B9ACu: goto L_2B3B9AC; case 0x2B3B9B4u: goto L_2B3B9B4; case 0x2B3B9C4u: goto L_2B3B9C4; case 0x2B3B9D8u: goto L_2B3B9D8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B3B970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B970:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B9AC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B3B970u: goto L_2B3B970; case 0x2B3B9ACu: goto L_2B3B9AC; case 0x2B3B9B4u: goto L_2B3B9B4; case 0x2B3B9C4u: goto L_2B3B9C4; case 0x2B3B9D8u: goto L_2B3B9D8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B3B978(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B978:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B9AC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B3B978u: goto L_2B3B978; case 0x2B3B9ACu: goto L_2B3B9AC; case 0x2B3B9B4u: goto L_2B3B9B4; case 0x2B3B9C4u: goto L_2B3B9C4; case 0x2B3B9D8u: goto L_2B3B9D8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B3B980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B980:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2B3B99Cu)); goto L_dispatch; }
L_2B3B9AC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3B9D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B3B980u: goto L_2B3B980; case 0x2B3B9ACu: goto L_2B3B9AC; case 0x2B3B9B4u: goto L_2B3B9B4; case 0x2B3B9C4u: goto L_2B3B9C4; case 0x2B3B9D8u: goto L_2B3B9D8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B3B99B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B99B:
    { jt_ = TL32((uint32_t)(ecx + edi*4 + 0xB9B402B3u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B3B99Bu: goto L_2B3B99B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B3B9F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3B9F1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3BA0F;
    goto L_2B3B9FD;
L_2B3B9FD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xDDDDu, &f);
    if (!f.zf) goto L_2B3BA0F;
    goto L_2B3BA08;
L_2B3BA08:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BA0Eu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3BA0F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3BA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BA20:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3BABF;
    goto L_2B3BA2D;
L_2B3BA2D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (!f.zf) goto L_2B3BA4C;
    goto L_2B3BA41;
L_2B3BA41:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2B3BACF;
    goto L_2B3BA4A;
L_2B3BA4A:
    goto L_2B3BA73;
L_2B3BA4C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2B3BA86;
    goto L_2B3BA5B;
L_2B3BA5B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3BA8E;
    goto L_2B3BA5F;
L_2B3BA5F:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3BA4C;
    goto L_2B3BA67;
L_2B3BA67:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2B3BACF;
    goto L_2B3BA6E;
L_2B3BA6E:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2B3BA86;
    goto L_2B3BA73;
L_2B3BA73:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3BAB8;
    goto L_2B3BA81;
L_2B3BA81:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2B3BA73;
    goto L_2B3BA86;
L_2B3BA86:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3BA8E:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_2B3BAAC;
    goto L_2B3BA96;
L_2B3BA96:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2B3BB3C;
    goto L_2B3BAA4;
L_2B3BAA4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3BA96;
    goto L_2B3BAAC;
L_2B3BAAC:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2B3BB27;
    goto L_2B3BAB3;
L_2B3BAB3:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
L_2B3BAB8:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2B3BAB3;
    goto L_2B3BABD;
L_2B3BABD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B3BABF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3BAC5:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2B3BA6E;
    goto L_2B3BACF;
L_2B3BACF:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_2B3BAC5;
    goto L_2B3BAE9;
L_2B3BAE9:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B3BB19;
    goto L_2B3BAED;
L_2B3BAED:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_2B3BB0F;
    goto L_2B3BAF1;
L_2B3BAF1:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_2B3BB05;
    goto L_2B3BAF9;
L_2B3BAF9:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_2B3BAC5;
    goto L_2B3BB01;
L_2B3BB01:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_2B3BB1D;
L_2B3BB05:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_2B3BB1D;
L_2B3BB0F:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_2B3BB1D;
L_2B3BB19:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_2B3BB1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2B3BB33;
    goto L_2B3BB27;
L_2B3BB27:
    eax = (uint32_t)(logic32(0, &f));
L_2B3BB29:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2B3BB29;
    goto L_2B3BB33;
L_2B3BB33:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (!f.zf) goto L_2B3BAB3;
    goto L_2B3BB3C;
L_2B3BB3C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3BB44(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BB44:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3BB8A;
    goto L_2B3BB57;
L_2B3BB57:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(sub32(edx, edi, &f));
L_2B3BB5C:
    eax = (uint32_t)(TL16((uint32_t)(edx + edi)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B3BB6E;
    goto L_2B3BB6B;
L_2B3BB6B:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2B3BB5C;
    goto L_2B3BB6E;
L_2B3BB6E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3BB8A;
    goto L_2B3BB72;
L_2B3BB72:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2B3BB8A;
    goto L_2B3BB75;
L_2B3BB75:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(adc32(ecx, ecx, &f));
    while (ecx) { M16(edi) = (uint16_t)eax; edi += (c->df ? -2 : 2); ecx--; }
L_2B3BB8A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3BB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BB90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3BC54;
    goto L_2B3BB9D;
L_2B3BB9D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2B3BBBC;
    goto L_2B3BBAB;
L_2B3BBAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3BBED;
    goto L_2B3BBB4;
L_2B3BBB4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3BBAB;
    goto L_2B3BBBC;
L_2B3BBBC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_2B3BBBC;
    goto L_2B3BBD4;
L_2B3BBD4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3BBFC;
    goto L_2B3BBDB;
L_2B3BBDB:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2B3BBF7;
    goto L_2B3BBDF;
L_2B3BBDF:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_2B3BBF2;
    goto L_2B3BBE6;
L_2B3BBE6:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_2B3BBBC;
    goto L_2B3BBED;
L_2B3BBED:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    goto L_2B3BBFF;
L_2B3BBF2:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    goto L_2B3BBFF;
L_2B3BBF7:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    goto L_2B3BBFF;
L_2B3BBFC:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
L_2B3BBFF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3BC14;
    goto L_2B3BC0B;
L_2B3BC0B:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2B3BC6E;
    goto L_2B3BC12;
L_2B3BC12:
    goto L_2B3BC36;
L_2B3BC14:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B3BC5A;
    goto L_2B3BC1D;
L_2B3BC1D:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2B3BC50;
    goto L_2B3BC27;
L_2B3BC27:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3BC14;
    goto L_2B3BC2F;
L_2B3BC2F:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2B3BC6E;
    goto L_2B3BC36;
L_2B3BC36:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2B3BC50;
    goto L_2B3BC3D;
L_2B3BC3D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B3BC52;
    goto L_2B3BC4B;
L_2B3BC4B:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2B3BC3D;
    goto L_2B3BC50;
L_2B3BC50:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
L_2B3BC52:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B3BC54:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3BC5A:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3BC64:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2B3BC36;
    goto L_2B3BC6E;
L_2B3BC6E:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_2B3BC64;
    goto L_2B3BC88;
L_2B3BC88:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B3BC5A;
    goto L_2B3BC8C;
L_2B3BC8C:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_2B3BCBA;
    goto L_2B3BC90;
L_2B3BC90:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_2B3BCAA;
    goto L_2B3BC98;
L_2B3BC98:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_2B3BC64;
    goto L_2B3BCA0;
L_2B3BCA0:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3BCAA:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3BCBA:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3BCC5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BCC5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2B3BCFB;
    goto L_2B3BCE3;
L_2B3BCE3:
    esp -= 4; M32(esp) = 0x2B3BCE8u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B3BCF3u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B3BDB7;
L_2B3BCFB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2B3BD22;
    goto L_2B3BD06;
L_2B3BD06:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_2B3BD22;
    goto L_2B3BD0A;
L_2B3BD0A:
    esp -= 4; M32(esp) = 0x2B3BD0Fu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B3BD1Au; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B3BDB6;
L_2B3BD22:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x42u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    (void)sub32(edi, (uint32_t)0x3FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_2B3BD40;
    goto L_2B3BD37;
L_2B3BD37:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2B3BD46;
L_2B3BD40:
    eax = (uint32_t)((uint32_t)(edi + edi));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_2B3BD46:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = 0x2B3BD56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B3BDB6;
    goto L_2B3BD60;
L_2B3BD60:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_2B3BDA6;
    goto L_2B3BD64;
L_2B3BD64:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (f.sf) goto L_2B3BD73;
    goto L_2B3BD69;
L_2B3BD69:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    goto L_2B3BD84;
L_2B3BD73:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BD7Du; SPILL(); f_2B3FE48(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3BDA6;
    goto L_2B3BD84;
L_2B3BD84:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (f.sf) goto L_2B3BD90;
    goto L_2B3BD89;
L_2B3BD89:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_2B3BDA1;
L_2B3BD90:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BD9Au; SPILL(); f_2B3FE48(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3BDA6;
    goto L_2B3BDA1;
L_2B3BDA1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_2B3BDB6;
L_2B3BDA6:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f);
    TS16((uint32_t)(esi + edi*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
L_2B3BDB6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B3BDB7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3BDBB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BDBB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B43DCEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BDD9u; SPILL(); f_2B3BCC5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B3BDE3;
    goto L_2B3BDE0;
L_2B3BDE0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B3BDE3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3BDFB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B3BDFB;
L_2B3BDE5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BDF6u; SPILL(); f_2B44D64(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3BDFB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_2B3BDE5;
}

void f_2B3BE06(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BE06:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B3BE37;
    goto L_2B3BE22;
L_2B3BE22:
    esp -= 4; M32(esp) = 0x2B3BE27u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B3BE32u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3BE37:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_2B3BE22;
    goto L_2B3BE3C;
L_2B3BE3C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BE42u; SPILL(); f_2B44D7E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x49u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_2B3BE60;
    goto L_2B3BE57;
L_2B3BE57:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2B3BE65;
L_2B3BE60:
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_2B3BE65:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = 0x2B3BE75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3BE7A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BE7A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B44E73u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BE96u; SPILL(); f_2B3BE06(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3BE9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BE9C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x2B3BEBDu; SPILL(); f_2B39709(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B3BEE5;
    goto L_2B3BEC1;
L_2B3BEC1:
    esp -= 4; M32(esp) = 0x2B3BEC6u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B3BED1u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3BEDE;
    goto L_2B3BED7;
L_2B3BED7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3BEDE:
    fpush(c, 0.0);
    goto L_2B3BF17;
L_2B3BEE2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_2B3BEE5:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BEF0u; SPILL(); f_2B43CE3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3BEE2;
    goto L_2B3BEF6;
L_2B3BEF6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BF04u; SPILL(); f_2B45F48(c); RELOAD();
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3BF17;
    goto L_2B3BF10;
L_2B3BF10:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3BF17:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B3BF22u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3BF24(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BF24:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BF33u; SPILL(); f_2B3BE9C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3BF37(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BF37:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x2B3BF58u; SPILL(); f_2B39709(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B3BF7D;
    goto L_2B3BF5C;
L_2B3BF5C:
    esp -= 4; M32(esp) = 0x2B3BF61u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B3BF6Cu; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3BF79;
    goto L_2B3BF72;
L_2B3BF72:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3BF79:
    fpush(c, 0.0);
    goto L_2B3BFD5;
L_2B3BF7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3BF9D;
    goto L_2B3BF89;
L_2B3BF89:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BF98u; SPILL(); f_2B3FCC6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2B3BFAD;
L_2B3BF9D:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
L_2B3BFAD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3BFB4;
    goto L_2B3BFB1;
L_2B3BFB1:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2B3BF7D;
L_2B3BFB4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BFC2u; SPILL(); f_2B46731(c); RELOAD();
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3BFD5;
    goto L_2B3BFCE;
L_2B3BFCE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3BFD5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B3BFE0u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3BFE2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BFE2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3BFF1u; SPILL(); f_2B3BF37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3BFF7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3BFF7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B3C01Fu; SPILL(); f_2B39709(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B3C025;
    goto L_2B3C023;
L_2B3C023:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
L_2B3C025:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B3C04C;
    goto L_2B3C029;
L_2B3C029:
    esp -= 4; M32(esp) = 0x2B3C02Eu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B3C039u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B3C045;
    goto L_2B3C03E;
L_2B3C03E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C045:
    fpush(c, 0.0);
    goto L_2B3C10B;
L_2B3C04C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3C06C;
    goto L_2B3C058;
L_2B3C058:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C067u; SPILL(); f_2B3FCC6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2B3C07C;
L_2B3C06C:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
L_2B3C07C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C083;
    goto L_2B3C080;
L_2B3C080:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2B3C04C;
L_2B3C083:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C091u; SPILL(); f_2B46731(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B3C0A1;
    goto L_2B3C09A;
L_2B3C09A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B3C0A1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x240u), &f);
    if (f.zf) goto L_2B3C0B7;
    goto L_2B3C0AA;
L_2B3C0AA:
    fpush(c, 0.0);
    MF64((uint32_t)(ebp + 0xFFFFFFDCu)) = ST(0); fpop(c);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B3C0FB;
    goto L_2B3C0B3;
L_2B3C0B3:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    goto L_2B3C0FB;
L_2B3C0B7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x81u), &f);
    if (f.zf) goto L_2B3C0CA;
    goto L_2B3C0BB;
L_2B3C0BB:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x2Du, &f);
    fpush(c, MF64((uint32_t)(0x2B681A0u)));
    if (!f.zf) goto L_2B3C0E3;
    goto L_2B3C0C6;
L_2B3C0C6:
    ST(0) = -ST(0);
    goto L_2B3C0E3;
L_2B3C0CA:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B3C0F5;
    goto L_2B3C0D1;
L_2B3C0D1:
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2B3C0F3;
    goto L_2B3C0E3;
L_2B3C0E3:
    MF64((uint32_t)(ebp + 0xFFFFFFDCu)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B3C0EBu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_2B3C0FB;
L_2B3C0F3:
    ST(0) = ST(0); fpop(c);
L_2B3C0F5:
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFDCu)) = ST(0); fpop(c);
L_2B3C0FB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3C108;
    goto L_2B3C101;
L_2B3C101:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C108:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFDCu)));
L_2B3C10B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B3C118u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3C11A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C11A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C12Cu; SPILL(); f_2B3BFF7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C131(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C131:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x2B3C145u; SPILL(); f_2B39709(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C151;
    goto L_2B3C14F;
L_2B3C14F:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2B3C151:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B3C179;
    goto L_2B3C155;
L_2B3C155:
    esp -= 4; M32(esp) = 0x2B3C15Au; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B3C165u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3C172;
    goto L_2B3C16B;
L_2B3C16B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C172:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B3C359;
L_2B3C179:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3C18B;
    goto L_2B3C17F;
L_2B3C17F:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_2B3C155;
    goto L_2B3C185;
L_2B3C185:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x24u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B3C155;
    goto L_2B3C18B;
L_2B3C18B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
L_2B3C199:
    (void)sub32(TL32((uint32_t)(ecx + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3C1B9;
    goto L_2B3C1A2;
L_2B3C1A2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C1B1u; SPILL(); f_2B3FCC6(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2B3C1C9;
L_2B3C1B9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
L_2B3C1C9:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C1D2;
    goto L_2B3C1CD;
L_2B3C1CD:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2B3C199;
L_2B3C1D2:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B3C1DD;
    goto L_2B3C1D7;
L_2B3C1D7:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x18u)) | (uint32_t)0x2u), &f));
    goto L_2B3C1E2;
L_2B3C1DD:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_2B3C1E5;
    goto L_2B3C1E2;
L_2B3C1E2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
L_2B3C1E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B3C33F;
    goto L_2B3C1F0;
L_2B3C1F0:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2B3C33F;
    goto L_2B3C1F9;
L_2B3C1F9:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B3C33F;
    goto L_2B3C202;
L_2B3C202:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3C230;
    goto L_2B3C206;
L_2B3C206:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B3C214;
    goto L_2B3C20B;
L_2B3C20B:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0xAu);
    goto L_2B3C24A;
L_2B3C214:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_2B3C227;
    goto L_2B3C21A;
L_2B3C21A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_2B3C227;
    goto L_2B3C21E;
L_2B3C21E:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x8u);
    goto L_2B3C24A;
L_2B3C227:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x10u);
    goto L_2B3C23A;
L_2B3C230:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_2B3C24A;
    goto L_2B3C235;
L_2B3C235:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_2B3C24A;
    goto L_2B3C23A;
L_2B3C23A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_2B3C244;
    goto L_2B3C240;
L_2B3C240:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_2B3C24A;
    goto L_2B3C244;
L_2B3C244:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_2B3C24A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x14u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_2B3C25B:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + ecx*2)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x4u), &f));
    if (f.zf) goto L_2B3C271;
    goto L_2B3C269;
L_2B3C269:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    goto L_2B3C28A;
L_2B3C271:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x103u), &f));
    if (f.zf) goto L_2B3C2A9;
    goto L_2B3C279;
L_2B3C279:
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFF9Fu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x19u, &f);
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    if ((!f.cf && !f.zf)) goto L_2B3C287;
    goto L_2B3C284;
L_2B3C284:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
L_2B3C287:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFC9u, &f));
L_2B3C28A:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_2B3C2A9;
    goto L_2B3C28F;
L_2B3C28F:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x18u)) | (uint32_t)0x8u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    if (f.cf) goto L_2B3C2C0;
    goto L_2B3C298;
L_2B3C298:
    if (!f.zf) goto L_2B3C29F;
    goto L_2B3C29A;
L_2B3C29A:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.cf || f.zf)) goto L_2B3C2C0;
    goto L_2B3C29F;
L_2B3C29F:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x18u)) | (uint32_t)0x4u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B3C2CC;
    goto L_2B3C2A9;
L_2B3C2A9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(dec32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2B3C2D1;
    goto L_2B3C2B1;
L_2B3C2B1:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3C2BA;
    goto L_2B3C2B7;
L_2B3C2B7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2B3C2BA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    goto L_2B3C31B;
L_2B3C2C0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(ebp + 0x14u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_2B3C2CC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2B3C25B;
L_2B3C2D1:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B3C2F5;
    goto L_2B3C2DA;
L_2B3C2DA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B3C31B;
    goto L_2B3C2DE;
L_2B3C2DE:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    if (f.zf) goto L_2B3C2EC;
    goto L_2B3C2E3;
L_2B3C2E3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x80000000u, &f);
    if ((!f.cf && !f.zf)) goto L_2B3C2F5;
    goto L_2B3C2EC;
L_2B3C2EC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3C31B;
    goto L_2B3C2F0;
L_2B3C2F0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.cf || f.zf)) goto L_2B3C31B;
    goto L_2B3C2F5;
L_2B3C2F5:
    esp -= 4; M32(esp) = 0x2B3C2FAu; SPILL(); f_2B3D58D(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    if (f.zf) goto L_2B3C30C;
    goto L_2B3C306;
L_2B3C306:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B3C31B;
L_2B3C30C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2B3C31B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C324;
    goto L_2B3C322;
L_2B3C322:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_2B3C324:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B3C32D;
    goto L_2B3C32A;
L_2B3C32A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_2B3C32D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3C33A;
    goto L_2B3C333;
L_2B3C333:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C33A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2B3C357;
L_2B3C33F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C348;
    goto L_2B3C346;
L_2B3C346:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2B3C348:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3C355;
    goto L_2B3C34E;
L_2B3C34E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C355:
    eax = (uint32_t)(logic32(0, &f));
L_2B3C357:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B3C359:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3C35C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C35C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x2B7EF24u)), eax, &f);
    if (!f.zf) goto L_2B3C37C;
    goto L_2B3C375;
L_2B3C375:
    { uint32_t v_ = 0x2B6800Cu; esp -= 4; M32(esp) = v_; }
    goto L_2B3C37D;
L_2B3C37C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B3C37D:
    esp -= 4; M32(esp) = 0x2B3C382u; SPILL(); f_2B3C131(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C387(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C387:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2B7EF24u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2B3C3A7;
    goto L_2B3C3A0;
L_2B3C3A0:
    { uint32_t v_ = 0x2B6800Cu; esp -= 4; M32(esp) = v_; }
    goto L_2B3C3A9;
L_2B3C3A7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_2B3C3A9:
    esp -= 4; M32(esp) = 0x2B3C3AEu; SPILL(); f_2B3C131(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C3C0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(esp);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF000u), &f));
L_2B3C3D4:
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_2B3C3E2;
    goto L_2B3C3D8;
L_2B3C3D8:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = esp; esp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
L_2B3C3E2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1000u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & eax), &f);
    goto L_2B3C3D4;
}

void f_2B3C3EB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C3EB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x2B3C3FFu; SPILL(); f_2B39709(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_2B3C45E;
    goto L_2B3C40A;
L_2B3C40A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3C42A;
    goto L_2B3C416;
L_2B3C416:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C422u; SPILL(); f_2B3FCC6(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2B3C437;
L_2B3C42A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
L_2B3C437:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C44A;
    goto L_2B3C43B;
L_2B3C43B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD0u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    goto L_2B3C4F1;
L_2B3C44A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3C457;
    goto L_2B3C450;
L_2B3C450:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C457:
    eax = (uint32_t)(ebx);
    goto L_2B3C4FE;
L_2B3C45E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3C49B;
    goto L_2B3C46A;
L_2B3C46A:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C483u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C49B;
    goto L_2B3C489;
L_2B3C489:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B3C4B0;
L_2B3C49B:
    esp -= 4; M32(esp) = 0x2B3C4A0u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_2B3C4B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C4D4u; SPILL(); f_2B3FC35(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C44A;
    goto L_2B3C4DF;
L_2B3C4DF:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_2B3C4F1;
    goto L_2B3C4E8;
L_2B3C4E8:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2B3C4F1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3C4FE;
    goto L_2B3C4F7;
L_2B3C4F7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C4FE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3C501(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C501:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2B7EF24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B3C51F;
    goto L_2B3C50F;
L_2B3C50F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF9Fu));
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2B3C52B;
    goto L_2B3C51A;
L_2B3C51A:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3C51F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C529u; SPILL(); f_2B3C3EB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3C52B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C52D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C52D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2B3C541u; SPILL(); f_2B39709(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C54Du; SPILL(); f_2B398A5(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x65u, &f);
    goto L_2B3C55E;
L_2B3C552:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C55Cu; SPILL(); f_2B399A1(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
L_2B3C55E:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2B3C552;
    goto L_2B3C561;
L_2B3C561:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C56Au; SPILL(); f_2B398A5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (!f.zf) goto L_2B3C573;
    goto L_2B3C570;
L_2B3C570:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_2B3C573:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
L_2B3C585:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2B3C585;
    goto L_2B3C592;
L_2B3C592:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_2B3C59F;
    goto L_2B3C598;
L_2B3C598:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C59F:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3C5A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C5A1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2B3C5B5u; SPILL(); f_2B39709(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2B3C5D6;
    goto L_2B3C5C1;
L_2B3C5C1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
L_2B3C5CB:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (f.zf) goto L_2B3C5D6;
    goto L_2B3C5CF;
L_2B3C5CF:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2B3C5CB;
    goto L_2B3C5D6;
L_2B3C5D6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2B3C613;
    goto L_2B3C5DD;
L_2B3C5DD:
    goto L_2B3C5EA;
L_2B3C5DF:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x65u, &f);
    if (f.zf) goto L_2B3C5F0;
    goto L_2B3C5E4;
L_2B3C5E4:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x45u, &f);
    if (f.zf) goto L_2B3C5F0;
    goto L_2B3C5E9;
L_2B3C5E9:
    eax = (uint32_t)(inc32(eax, &f));
L_2B3C5EA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2B3C5DF;
    goto L_2B3C5F0;
L_2B3C5F0:
    edx = (uint32_t)(eax);
L_2B3C5F2:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B3C5F2;
    goto L_2B3C5F8;
L_2B3C5F8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_2B3C609;
    goto L_2B3C608;
L_2B3C608:
    eax = (uint32_t)(dec32(eax, &f));
L_2B3C609:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2B3C609;
    goto L_2B3C613;
L_2B3C613:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_2B3C621;
    goto L_2B3C61A;
L_2B3C61A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C621:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3C623(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C623:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(eax))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_2B3C63B;
    goto L_2B3C636;
L_2B3C636:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3C63B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C63F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C63F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2B3C66B;
    goto L_2B3C652;
L_2B3C652:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C65Bu; SPILL(); f_2B46EED(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_2B3C67C;
L_2B3C66B:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C674u; SPILL(); f_2B46F95(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2B3C67C:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3C681(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C681:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C696u; SPILL(); f_2B3C63F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C69B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C69B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B3C6B8;
    goto L_2B3C6A4;
L_2B3C6A4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C6AAu; SPILL(); f_2B3D4C0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C6B5u; SPILL(); f_2B3B690(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2B3C6B8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C6BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C6BA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C6C9u; SPILL(); f_2B3C52D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C6CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C6CD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C6DCu; SPILL(); f_2B3C5A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C6E0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B3C6F7u; SPILL(); f_2B39709(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_2B3C71F;
    goto L_2B3C6FD;
L_2B3C6FD:
    esp -= 4; M32(esp) = 0x2B3C702u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_2B3C704:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B3C70Cu; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3C719;
    goto L_2B3C712;
L_2B3C712:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C719:
    eax = (uint32_t)(esi);
L_2B3C71B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B3C71F:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2B3C6FD;
    goto L_2B3C724;
L_2B3C724:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3C72E;
    goto L_2B3C729;
L_2B3C729:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_2B3C730;
L_2B3C72E:
    eax = (uint32_t)(logic32(0, &f));
L_2B3C730:
    eax = (uint32_t)(add32(eax, (uint32_t)0x9u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_2B3C741;
    goto L_2B3C738;
L_2B3C738:
    esp -= 4; M32(esp) = 0x2B3C73Du; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_2B3C704;
L_2B3C741:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_2B3C765;
    goto L_2B3C747;
L_2B3C747:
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
    esp -= 4; M32(esp) = 0x2B3C765u; SPILL(); f_2B3C69B(c); RELOAD();
L_2B3C765:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_2B3C775;
    goto L_2B3C76F;
L_2B3C76F:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_2B3C775:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3C790;
    goto L_2B3C77B;
L_2B3C77B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_2B3C790:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B3C7A8;
    goto L_2B3C7A3;
L_2B3C7A3:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B3C7AD;
L_2B3C7A8:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0x8u)), &f));
L_2B3C7AD:
    { uint32_t v_ = 0x2B57670u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C7B9u; SPILL(); f_2B44B43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3C834;
    goto L_2B3C7C0;
L_2B3C7C0:
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_2B3C7CB;
    goto L_2B3C7C8;
L_2B3C7C8:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x45u));
L_2B3C7CB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B3C802;
    goto L_2B3C7D3;
L_2B3C7D3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_2B3C7DF;
    goto L_2B3C7D9;
L_2B3C7D9:
    eax = (uint32_t)(neg32(eax, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
L_2B3C7DF:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.sf != f.of)) goto L_2B3C7EF;
    goto L_2B3C7E4;
L_2B3C7E4:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x2u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_2B3C7EF:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((f.sf != f.of)) goto L_2B3C7FF;
    goto L_2B3C7F4;
L_2B3C7F4:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x3u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_2B3C7FF:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)eax), &f)));
L_2B3C802:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B7F188u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_2B3C820;
    goto L_2B3C80C;
L_2B3C80C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_2B3C820;
    goto L_2B3C811;
L_2B3C811:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C81Du; SPILL(); f_2B3B690(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B3C820:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3C82D;
    goto L_2B3C826;
L_2B3C826:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C82D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B3C71B;
L_2B3C834:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C840u; SPILL(); f_2B39E02(c); RELOAD();
    SPILL(); rt_int3(c, 0x2B3C840u);
    { SPILL(); f_2B3C841(c); return; }
}

void f_2B3C841(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C841:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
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
    esp -= 4; M32(esp) = 0x2B3C875u; SPILL(); f_2B471A3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B3C88C;
    goto L_2B3C87C;
L_2B3C87C:
    esp -= 4; M32(esp) = 0x2B3C881u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2B3C888u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(ebx);
    goto L_2B3C8F9;
L_2B3C88C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C87C;
    goto L_2B3C893;
L_2B3C893:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B3C89C;
    goto L_2B3C898;
L_2B3C898:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_2B3C8B0;
L_2B3C89C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_2B3C8B0:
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
    esp -= 4; M32(esp) = 0x2B3C8D3u; SPILL(); f_2B4703D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3C8DF;
    goto L_2B3C8DA;
L_2B3C8DA:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_2B3C8F9;
L_2B3C8DF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C8F6u; SPILL(); f_2B3C6E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2B3C8F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B3C906u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3C908(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C908:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C923u; SPILL(); f_2B3C841(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3C928(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3C928:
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
    esp -= 4; M32(esp) = 0x2B3C94Du; SPILL(); f_2B39709(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edi, &f);
    if ((f.sf == f.of)) goto L_2B3C955;
    goto L_2B3C952;
L_2B3C952:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
L_2B3C955:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2B3C97F;
    goto L_2B3C95C;
L_2B3C95C:
    esp -= 4; M32(esp) = 0x2B3C961u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_2B3C963:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B3C96Bu; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3C978;
    goto L_2B3C971;
L_2B3C971:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3C978:
    eax = (uint32_t)(esi);
    goto L_2B3CC9A;
L_2B3C97F:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_2B3C95C;
    goto L_2B3C984;
L_2B3C984:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_2B3C99B;
    goto L_2B3C992;
L_2B3C992:
    esp -= 4; M32(esp) = 0x2B3C997u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_2B3C963;
L_2B3C99B:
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
    if (!f.zf) goto L_2B3CA4F;
    goto L_2B3C9BD;
L_2B3C9BD:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B3CA4F;
    goto L_2B3C9C5;
L_2B3C9C5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B3C9D1;
    goto L_2B3C9CD;
L_2B3C9CD:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_2B3C9D4;
L_2B3C9D1:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_2B3C9D4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3C9E4u; SPILL(); f_2B3C908(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3CA04;
    goto L_2B3C9EB;
L_2B3C9EB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_2B3CC99;
    goto L_2B3C9F8;
L_2B3C9F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2B3CC99;
L_2B3CA04:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B3CA0D;
    goto L_2B3CA09;
L_2B3CA09:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_2B3CA0D:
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
    esp -= 4; M32(esp) = 0x2B3CA2Bu; SPILL(); f_2B46EC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3CC8A;
    goto L_2B3CA35;
L_2B3CA35:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xE0u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x70u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x0u));
    goto L_2B3CC8A;
L_2B3CA4F:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_2B3CA5E;
    goto L_2B3CA5A;
L_2B3CA5A:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_2B3CA5E:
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
    if (!f.zf) goto L_2B3CAB1;
    goto L_2B3CA8D;
L_2B3CA8D:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x30u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_2B3CAA8;
    goto L_2B3CAA3;
L_2B3CAA3:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    goto L_2B3CAB8;
L_2B3CAA8:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3FEu);
    goto L_2B3CAB8;
L_2B3CAB1:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x31u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_2B3CAB8:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2B3CAC7;
    goto L_2B3CAC3;
L_2B3CAC3:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_2B3CAD6;
L_2B3CAC7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_2B3CAD6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((!f.cf && !f.zf)) goto L_2B3CAEE;
    goto L_2B3CAE6;
L_2B3CAE6:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_2B3CBA2;
    goto L_2B3CAEE;
L_2B3CAEE:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xF0000u);
L_2B3CAF8:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3CB4A;
    goto L_2B3CAFE;
L_2B3CAFE:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x2B3CB18u; SPILL(); f_2B47320(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), (uint16_t)0x30u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_2B3CB26;
    goto L_2B3CB24;
L_2B3CB24:
    eax = (uint32_t)(add32(eax, ebx, &f));
L_2B3CB26:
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
    if ((f.sf == f.of)) goto L_2B3CAF8;
    goto L_2B3CB4A;
L_2B3CB4A:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), (uint16_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B3CBA2;
    goto L_2B3CB51;
L_2B3CB51:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x2B3CB6Bu; SPILL(); f_2B47320(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2B3CBA2;
    goto L_2B3CB71;
L_2B3CB71:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_2B3CB74:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x66u, &f);
    if (f.zf) goto L_2B3CB80;
    goto L_2B3CB7B;
L_2B3CB7B:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x46u, &f);
    if (!f.zf) goto L_2B3CB86;
    goto L_2B3CB80;
L_2B3CB80:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2B3CB74;
L_2B3CB86:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_2B3CB9F;
    goto L_2B3CB8B;
L_2B3CB8B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_2B3CB99;
    goto L_2B3CB92;
L_2B3CB92:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), (uint8_t)0x3Au, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_2B3CBA2;
L_2B3CB99:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_2B3CBA2;
L_2B3CB9F:
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(inc8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), &f)));
L_2B3CBA2:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3CBB9;
    goto L_2B3CBA8;
L_2B3CBA8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CBB3u; SPILL(); f_2B39B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x14u)), &f));
L_2B3CBB9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B3CBC3;
    goto L_2B3CBC1;
L_2B3CBC1:
    esi = (uint32_t)(eax);
L_2B3CBC3:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x34u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x70u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x2B3CBDEu; SPILL(); f_2B47320(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sbb32(edx, ecx, &f));
    if (f.sf) goto L_2B3CBFF;
    goto L_2B3CBF0;
L_2B3CBF0:
    if ((!f.zf && f.sf == f.of)) goto L_2B3CBF6;
    goto L_2B3CBF2;
L_2B3CBF2:
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_2B3CBFF;
    goto L_2B3CBF6;
L_2B3CBF6:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Bu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_2B3CC0C;
L_2B3CBFF:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, ebx, &f));
    edx = (uint32_t)(neg32(edx, &f));
L_2B3CC0C:
    edi = (uint32_t)(esi);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_2B3CC39;
    goto L_2B3CC15;
L_2B3CC15:
    ecx = (uint32_t)((uint32_t)0x3E8u);
    if ((!f.zf && f.sf == f.of)) goto L_2B3CC20;
    goto L_2B3CC1C;
L_2B3CC1C:
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_2B3CC39;
    goto L_2B3CC20;
L_2B3CC20:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CC29u; SPILL(); f_2B47240(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2B3CC44;
    goto L_2B3CC39;
L_2B3CC39:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_2B3CC5B;
    goto L_2B3CC3D;
L_2B3CC3D:
    if ((!f.zf && f.sf == f.of)) goto L_2B3CC44;
    goto L_2B3CC3F;
L_2B3CC3F:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.cf) goto L_2B3CC5B;
    goto L_2B3CC44;
L_2B3CC44:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CC4Fu; SPILL(); f_2B47240(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
L_2B3CC5B:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2B3CC6A;
    goto L_2B3CC5F;
L_2B3CC5F:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_2B3CC82;
    goto L_2B3CC63;
L_2B3CC63:
    if ((!f.zf && f.sf == f.of)) goto L_2B3CC6A;
    goto L_2B3CC65;
L_2B3CC65:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_2B3CC82;
    goto L_2B3CC6A;
L_2B3CC6A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CC75u; SPILL(); f_2B47240(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
L_2B3CC82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x0u));
L_2B3CC8A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3CC97;
    goto L_2B3CC90;
L_2B3CC90:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3CC97:
    eax = (uint32_t)(logic32(0, &f));
L_2B3CC99:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B3CC9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3CC9E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3CC9E:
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
    esp -= 4; M32(esp) = 0x2B3CCBCu; SPILL(); f_2B39709(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B3CCE3;
    goto L_2B3CCC0;
L_2B3CCC0:
    esp -= 4; M32(esp) = 0x2B3CCC5u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B3CCCFu; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3CCDC;
    goto L_2B3CCD5;
L_2B3CCD5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3CCDC:
    eax = (uint32_t)(esi);
    goto L_2B3CD9C;
L_2B3CCE3:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2B3CCC0;
    goto L_2B3CCE9;
L_2B3CCE9:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3CD04;
    goto L_2B3CCEF;
L_2B3CCEF:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_2B3CD04;
    goto L_2B3CCF4;
L_2B3CCF4:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    TS16((uint32_t)(eax + ebx), (uint16_t)((uint16_t)0x30u));
L_2B3CD04:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_2B3CD11;
    goto L_2B3CD0B;
L_2B3CD0B:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_2B3CD11:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B3CD34;
    goto L_2B3CD18;
L_2B3CD18:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x2B3CD21u; SPILL(); f_2B3D4C0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CD2Au; SPILL(); f_2B3B690(c); RELOAD();
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(ebx);
    goto L_2B3CD36;
L_2B3CD34:
    esi = (uint32_t)(add32(esi, eax, &f));
L_2B3CD36:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3CD8D;
    goto L_2B3CD3C;
L_2B3CD3C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x2B3CD45u; SPILL(); f_2B3D4C0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CD4Eu; SPILL(); f_2B3B690(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B3CD8D;
    goto L_2B3CD67;
L_2B3CD67:
    edi = (uint32_t)(neg32(edi, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B3CD74;
    goto L_2B3CD6F;
L_2B3CD6F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2B3CD77;
    goto L_2B3CD74;
L_2B3CD74:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
L_2B3CD77:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B3CD81u; SPILL(); f_2B3C69B(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CD8Au; SPILL(); f_2B39B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B3CD8D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3CD9A;
    goto L_2B3CD93;
L_2B3CD93:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3CD9A:
    eax = (uint32_t)(logic32(0, &f));
L_2B3CD9C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3CDA1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3CDA1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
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
    esp -= 4; M32(esp) = 0x2B3CDD1u; SPILL(); f_2B471A3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B3CDE8;
    goto L_2B3CDD8;
L_2B3CDD8:
    esp -= 4; M32(esp) = 0x2B3CDDDu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B3CDE4u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2B3CE54;
L_2B3CDE8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B3CE00;
    goto L_2B3CDF0;
L_2B3CDF0:
    esp -= 4; M32(esp) = 0x2B3CDF5u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B3CDFCu; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2B3CE53;
L_2B3CE00:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2B3CE14;
    goto L_2B3CE07;
L_2B3CE07:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_2B3CE14:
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
    esp -= 4; M32(esp) = 0x2B3CE33u; SPILL(); f_2B4703D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3CE3F;
    goto L_2B3CE3A;
L_2B3CE3A:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_2B3CE53;
L_2B3CE3F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B3CE50u; SPILL(); f_2B3CC9E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2B3CE53:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B3CE54:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B3CE60u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3CE62(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3CE62:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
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
    esp -= 4; M32(esp) = 0x2B3CE92u; SPILL(); f_2B471A3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B3CEAC;
    goto L_2B3CE99;
L_2B3CE99:
    esp -= 4; M32(esp) = 0x2B3CE9Eu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B3CEA5u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(edi);
    goto L_2B3CF41;
L_2B3CEAC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3CE99;
    goto L_2B3CEB3;
L_2B3CEB3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edi = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B3CECD;
    goto L_2B3CEC9;
L_2B3CEC9:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    goto L_2B3CECF;
L_2B3CECD:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_2B3CECF:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CEDDu; SPILL(); f_2B4703D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3CEE9;
    goto L_2B3CEE4;
L_2B3CEE4:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_2B3CF40;
L_2B3CEE9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ebx, eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    (void)sub32(eax, (uint32_t)0xFFFFFFFCu, &f);
    if ((f.sf != f.of)) goto L_2B3CF24;
    goto L_2B3CEF7;
L_2B3CEF7:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_2B3CF24;
    goto L_2B3CEFC;
L_2B3CEFC:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2B3CF0A;
    goto L_2B3CF00;
L_2B3CF00:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B3CF00;
    goto L_2B3CF07;
L_2B3CF07:
    TS8((uint32_t)(edi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
L_2B3CF0A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CF1Fu; SPILL(); f_2B3CC9E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_2B3CF40;
L_2B3CF24:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CF3Du; SPILL(); f_2B3C6E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2B3CF40:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B3CF41:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B3CF4Du; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3CF4F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3CF4F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if (f.zf) goto L_2B3CFBB;
    goto L_2B3CF5C;
L_2B3CF5C:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if (f.zf) goto L_2B3CFBB;
    goto L_2B3CF61;
L_2B3CF61:
    (void)sub32(eax, (uint32_t)0x66u, &f);
    if (!f.zf) goto L_2B3CF7F;
    goto L_2B3CF66;
L_2B3CF66:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CF7Au; SPILL(); f_2B3CDA1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3CF7F:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.zf) goto L_2B3CFA2;
    goto L_2B3CF84;
L_2B3CF84:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_2B3CFA2;
    goto L_2B3CF89;
L_2B3CF89:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CFA0u; SPILL(); f_2B3CE62(c); RELOAD();
    goto L_2B3CFD2;
L_2B3CFA2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CFB9u; SPILL(); f_2B3C928(c); RELOAD();
    goto L_2B3CFD2;
L_2B3CFBB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3CFD2u; SPILL(); f_2B3C841(c); RELOAD();
L_2B3CFD2:
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3CFD7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3CFD7:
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
    esp -= 4; M32(esp) = 0x2B3CFF5u; SPILL(); f_2B3CF4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3CFFA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3CFFA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
L_2B3D000:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x2B676F0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0C8u)); esp -= 4; M32(esp) = 0x2B3D00Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x2B676F0u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_2B3D000;
    goto L_2B3D01A;
L_2B3D01A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D01D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D01D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D032u; SPILL(); f_2B47348(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3D043;
    goto L_2B3D039;
L_2B3D039:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D043u; SPILL(); f_2B39E02(c); RELOAD();
L_2B3D043:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D045(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D045:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62CF8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D051u; SPILL(); f_2B3E960(c); RELOAD();
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D058u; SPILL(); f_2B44B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3D096;
    goto L_2B3D067;
L_2B3D067:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7E568u)));
    edx = (uint32_t)((uint32_t)0x2B7E564u);
L_2B3D071:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3D089;
    goto L_2B3D078;
L_2B3D078:
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_2B3D0A8;
    goto L_2B3D07C;
L_2B3D07C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D088u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3D089:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D091u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_2B3D096:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B3D0A2u; SPILL(); f_2B3D0AC(c); RELOAD();
    esp -= 4; M32(esp) = 0x2B3D0A7u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
L_2B3D0A8:
    edx = (uint32_t)(eax);
    goto L_2B3D071;
}

void f_2B3D0AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D0AC:
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D0B3u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D0C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3D10C;
    goto L_2B3D0D0;
L_2B3D0D0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2B3D104;
    goto L_2B3D0D6;
L_2B3D0D6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B3D100;
    goto L_2B3D0DA;
L_2B3D0DA:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_2B3D104;
    goto L_2B3D0DF;
L_2B3D0DF:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_2B3D100;
    goto L_2B3D0E3;
L_2B3D0E3:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (!f.zf) goto L_2B3D104;
    goto L_2B3D0EB;
L_2B3D0EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B3D100;
    goto L_2B3D0EF;
L_2B3D0EF:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x3u)), &f);
    if (!f.zf) goto L_2B3D104;
    goto L_2B3D0F4;
L_2B3D0F4:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (!f.zf) goto L_2B3D0D0;
    goto L_2B3D0FE;
L_2B3D0FE:
    edi = (uint32_t)(edi);
L_2B3D100:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2B3D104:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esp += 4; SPILL(); return;
L_2B3D10C:
    (void)logic32((uint32_t)(edx & (uint32_t)0x1u), &f);
    if (f.zf) goto L_2B3D12C;
    goto L_2B3D114;
L_2B3D114:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2B3D104;
    goto L_2B3D11D;
L_2B3D11D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B3D100;
    goto L_2B3D124;
L_2B3D124:
    (void)logic32((uint32_t)(edx & (uint32_t)0x2u), &f);
    if (f.zf) goto L_2B3D0D0;
    goto L_2B3D12C;
L_2B3D12C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2B3D104;
    goto L_2B3D136;
L_2B3D136:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B3D100;
    goto L_2B3D13A;
L_2B3D13A:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_2B3D104;
    goto L_2B3D13F;
L_2B3D13F:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_2B3D100;
    goto L_2B3D143;
L_2B3D143:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_2B3D0D0;
}

void f_2B3D148(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D148:
    esp -= 4; M32(esp) = 0x2B3D14Du; SPILL(); f_2B47557(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3D159;
    goto L_2B3D151;
L_2B3D151:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D158u; SPILL(); f_2B47564(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3D159:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B67720u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B3D173;
    goto L_2B3D162;
L_2B3D162:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D170u; SPILL(); f_2B39CB2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B3D173:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D17Au; SPILL(); f_2B3E914(c); RELOAD();
    SPILL(); rt_int3(c, 0x2B3D17Au);
    { SPILL(); f_2B3D17B(c); return; }
}

void f_2B3D17B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D17B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67720u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xCu))), &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(0x2B67720u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D19C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D19C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
L_2B3D1A3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax*8 + 0x2B57EF8u)), &f);
    if (f.zf) goto L_2B3D1B9;
    goto L_2B3D1AF;
L_2B3D1AF:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.cf) goto L_2B3D1A3;
    goto L_2B3D1B5;
L_2B3D1B5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3D1B9:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0x2B57EFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D1C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D1C2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1FCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D1E3u; SPILL(); f_2B3D19C(c); RELOAD();
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2B3D362;
    goto L_2B3D1F6;
L_2B3D1F6:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D1FDu; SPILL(); f_2B479B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2B3D30E;
    goto L_2B3D207;
L_2B3D207:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D20Eu; SPILL(); f_2B479B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D220;
    goto L_2B3D213;
L_2B3D213:
    (void)sub32(TL32((uint32_t)(0x2B7E560u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_2B3D30E;
    goto L_2B3D220;
L_2B3D220:
    (void)sub32(esi, (uint32_t)0xFCu, &f);
    if (f.zf) goto L_2B3D362;
    goto L_2B3D22C;
L_2B3D22C:
    { uint32_t v_ = 0x2B58034u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x314u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x2B7E570u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D241u; SPILL(); f_2B43C80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D304;
    goto L_2B3D24C;
L_2B3D24C:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x2B7E5A2u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(0x2B7E7AAu), (uint16_t)(((uint16_t)eax)));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F024u)); esp -= 4; M32(esp) = 0x2B3D264u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)((uint32_t)0x2FBu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D28C;
    goto L_2B3D26D;
L_2B3D26D:
    { uint32_t v_ = 0x2B58004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D279u; SPILL(); f_2B43C80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3D28C;
    goto L_2B3D280;
L_2B3D280:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B3D287:
    esp -= 4; M32(esp) = 0x2B3D28Cu; SPILL(); f_2B39E02(c); RELOAD();
L_2B3D28C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D292u; SPILL(); f_2B44D7E(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x3Cu, &f);
    if ((f.cf || f.zf)) goto L_2B3D2C3;
    goto L_2B3D299;
L_2B3D299:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D29Fu; SPILL(); f_2B44D7E(c); RELOAD();
    eax = (uint32_t)((uint32_t)(eax*2 + 0x2B7E52Cu));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = 0x2B57FFCu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D2BCu; SPILL(); f_2B478E8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D280;
    goto L_2B3D2C3;
L_2B3D2C3:
    { uint32_t v_ = 0x2B57FF4u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x314u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D2D4u; SPILL(); f_2B47873(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D280;
    goto L_2B3D2DB;
L_2B3D2DB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE04u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D2E8u; SPILL(); f_2B47873(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D280;
    goto L_2B3D2EF;
L_2B3D2EF:
    { uint32_t v_ = 0x12010u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B57FA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D2FFu; SPILL(); f_2B47707(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2B3D362;
L_2B3D304:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B3D287;
L_2B3D30E:
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F028u)); esp -= 4; M32(esp) = 0x2B3D316u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B3D362;
    goto L_2B3D31C;
L_2B3D31C:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3D362;
    goto L_2B3D321;
L_2B3D321:
    eax = (uint32_t)(logic32(0, &f));
L_2B3D323:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*2)));
    M8((uint32_t)(ebp + eax + 0xFFFFFE08u)) = (uint8_t)(((uint8_t)ecx));
    (void)sub16(TL16((uint32_t)(edi + eax*2)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B3D33B;
    goto L_2B3D333;
L_2B3D333:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1F4u, &f);
    if (f.cf) goto L_2B3D323;
    goto L_2B3D33B;
L_2B3D33B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x2B3D352u; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F02Cu)); esp -= 4; M32(esp) = 0x2B3D362u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B3D362:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B3D36Fu; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3D371(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D371:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D378u; SPILL(); f_2B479B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2B3D393;
    goto L_2B3D37E;
L_2B3D37E:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D385u; SPILL(); f_2B479B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D3A9;
    goto L_2B3D38A;
L_2B3D38A:
    (void)sub32(TL32((uint32_t)(0x2B7E560u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B3D3A9;
    goto L_2B3D393;
L_2B3D393:
    { uint32_t v_ = 0xFCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D39Du; SPILL(); f_2B3D1C2(c); RELOAD();
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D3A7u; SPILL(); f_2B3D1C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3D3A9:
    esp += 4; SPILL(); return;
}

void f_2B3D3AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D3AA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2B7EB98u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D4BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D4BD:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3D4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D4C0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_2B3D4F0;
    goto L_2B3D4CC;
L_2B3D4CC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3D523;
    goto L_2B3D4D5;
L_2B3D4D5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2B3D4CC;
    goto L_2B3D4DD;
L_2B3D4DD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x0u, &f));
    esp = (uint32_t)((uint32_t)(esp));
    esp = (uint32_t)((uint32_t)(esp));
L_2B3D4F0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_2B3D4F0;
    goto L_2B3D508;
L_2B3D508:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3D541;
    goto L_2B3D50F;
L_2B3D50F:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2B3D537;
    goto L_2B3D513;
L_2B3D513:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_2B3D52D;
    goto L_2B3D51A;
L_2B3D51A:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (f.zf) goto L_2B3D523;
    goto L_2B3D521;
L_2B3D521:
    goto L_2B3D4F0;
L_2B3D523:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_2B3D52D:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_2B3D537:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFDu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_2B3D541:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
}

void f_2B3D54B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D54B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
L_2B3D555:
    (void)sub32(eax, TL32((uint32_t)(ecx*8 + 0x2B67730u)), &f);
    if (f.zf) goto L_2B3D571;
    goto L_2B3D55E;
L_2B3D55E:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x2Du, &f);
    if (f.cf) goto L_2B3D555;
    goto L_2B3D564;
L_2B3D564:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFEDu));
    (void)sub32(ecx, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_2B3D57A;
    goto L_2B3D56C;
L_2B3D56C:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3D571:
    eax = (uint32_t)(TL32((uint32_t)(ecx*8 + 0x2B67734u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3D57A:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF44u, &f));
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D58D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D58D:
    esp -= 4; M32(esp) = 0x2B3D592u; SPILL(); f_2B3F6A3(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D59C;
    goto L_2B3D596;
L_2B3D596:
    eax = (uint32_t)((uint32_t)0x2B67898u);
    esp += 4; SPILL(); return;
L_2B3D59C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_2B3D5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D5A0:
    esp -= 4; M32(esp) = 0x2B3D5A5u; SPILL(); f_2B3F6A3(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D5AF;
    goto L_2B3D5A9;
L_2B3D5A9:
    eax = (uint32_t)((uint32_t)0x2B6789Cu);
    esp += 4; SPILL(); return;
L_2B3D5AF:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_2B3D5B3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D5B3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D5BEu; SPILL(); f_2B3D5A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x2B3D5C9u; SPILL(); f_2B3D54B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B3D5D1u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D5D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D5D6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_2B3D628;
    goto L_2B3D5E2;
L_2B3D5E2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_2B3D617;
    goto L_2B3D5EC;
L_2B3D5EC:
    esp -= 4; M32(esp) = 0x2B3D5F1u; SPILL(); f_2B07690(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D5FD;
    goto L_2B3D5F9;
L_2B3D5F9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B3D5FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D612u; SPILL(); f_2B39E70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2B3D626;
L_2B3D617:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D61Du; SPILL(); f_2B076E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3D5F9;
    goto L_2B3D624;
L_2B3D624:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B3D626:
    TS32((uint32_t)(esi), (uint32_t)(shl32(TL32((uint32_t)(esi)), (uint8_t)0x1u, &f)));
L_2B3D628:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D62D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D62D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D63Cu; SPILL(); f_2B399A1(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2B3D64B;
    goto L_2B3D645;
L_2B3D645:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFDFu), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
L_2B3D64B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D64D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D64D:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x4u)), &f)));
    if (f.sf) goto L_2B3D65B;
    goto L_2B3D652;
L_2B3D652:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
L_2B3D65B:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D661u; SPILL(); f_2B47A95(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D663(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D663:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2B3D669:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp -= 4; M32(esp) = 0x2B3D673u; SPILL(); f_2B3D64D(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3D688;
    goto L_2B3D67A;
L_2B3D67A:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D683u; SPILL(); f_2B39AA6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D669;
    goto L_2B3D688;
L_2B3D688:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3D68D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3D68D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x200u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE50u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)((uint32_t)0x15Eu);
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2B3D6FF;
    goto L_2B3D6E7;
L_2B3D6E7:
    esp -= 4; M32(esp) = 0x2B3D6ECu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B3D6F7u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B3E683;
L_2B3D6FF:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B3D6E7;
    goto L_2B3D703;
L_2B3D703:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2B3D77C;
    goto L_2B3D70A;
L_2B3D70A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D710u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x2B68028u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3D736;
    goto L_2B3D71B;
L_2B3D71B:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B3D736;
    goto L_2B3D720;
L_2B3D720:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x2B80240u)), &f));
    goto L_2B3D738;
L_2B3D736:
    ecx = (uint32_t)(edx);
L_2B3D738:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_2B3D764;
    goto L_2B3D73E;
L_2B3D73E:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3D75C;
    goto L_2B3D743;
L_2B3D743:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B3D75C;
    goto L_2B3D748;
L_2B3D748:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x2B80240u)), &f));
    goto L_2B3D75E;
L_2B3D75C:
    eax = (uint32_t)(edx);
L_2B3D75E:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2B3D77C;
    goto L_2B3D764;
L_2B3D764:
    esp -= 4; M32(esp) = 0x2B3D769u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B3D774u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B3E682;
L_2B3D77C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    esp -= 4; M32(esp) = 0x2B3D78Au; SPILL(); f_2B39709(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3E669;
    goto L_2B3D7A7;
L_2B3D7A7:
    edi = (uint32_t)(esi);
L_2B3D7A9:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D7B2u; SPILL(); f_2B39AA6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3D7F6;
    goto L_2B3D7B7;
L_2B3D7B7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x2B3D7CEu; SPILL(); f_2B3D663(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3D7E2;
    goto L_2B3D7D4;
L_2B3D7D4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D7E0u; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3D7E2:
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D7ECu; SPILL(); f_2B39AA6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3D7E2;
    goto L_2B3D7F1;
L_2B3D7F1:
    goto L_2B3E5E1;
L_2B3D7F6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_2B3E56B;
    goto L_2B3D800;
L_2B3D800:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2B3E561;
    goto L_2B3D809;
L_2B3D809:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFE2Fu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE63u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_2B3D85C:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3D869u; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3D88C;
    goto L_2B3D86E;
L_2B3D86E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE48u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    goto L_2B3D951;
L_2B3D88C:
    (void)sub32(ebx, (uint32_t)0x4Eu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B3D918;
    goto L_2B3D895;
L_2B3D895:
    if (f.zf) goto L_2B3D951;
    goto L_2B3D89B;
L_2B3D89B:
    (void)sub32(ebx, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_2B3D910;
    goto L_2B3D8A0;
L_2B3D8A0:
    (void)sub32(ebx, (uint32_t)0x46u, &f);
    if (f.zf) goto L_2B3D951;
    goto L_2B3D8A9;
L_2B3D8A9:
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B3D8BE;
    goto L_2B3D8AE;
L_2B3D8AE:
    (void)sub32(ebx, (uint32_t)0x4Cu, &f);
    if (!f.zf) goto L_2B3D927;
    goto L_2B3D8B3;
L_2B3D8B3:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    goto L_2B3D951;
L_2B3D8BE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_2B3D8E4;
    goto L_2B3D8C6;
L_2B3D8C6:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_2B3D8E4;
    goto L_2B3D8CE;
L_2B3D8CE:
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE28u)), &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(esi);
    goto L_2B3D951;
L_2B3D8E4:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_2B3D8F5;
    goto L_2B3D8E9;
L_2B3D8E9:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_2B3D8F5;
    goto L_2B3D8F1;
L_2B3D8F1:
    edi = (uint32_t)(eax);
    goto L_2B3D951;
L_2B3D8F5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x64u, &f);
    if (f.zf) goto L_2B3D951;
    goto L_2B3D8FA;
L_2B3D8FA:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x69u, &f);
    if (f.zf) goto L_2B3D951;
    goto L_2B3D8FF;
L_2B3D8FF:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_2B3D951;
    goto L_2B3D904;
L_2B3D904:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_2B3D951;
    goto L_2B3D909;
L_2B3D909:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_2B3D927;
    goto L_2B3D90E;
L_2B3D90E:
    goto L_2B3D951;
L_2B3D910:
    M8((uint32_t)(ebp + 0xFFFFFE63u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE63u)), &f));
    goto L_2B3D951;
L_2B3D918:
    (void)sub32(ebx, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B3D945;
    goto L_2B3D91D;
L_2B3D91D:
    (void)sub32(ebx, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B3D92F;
    goto L_2B3D922;
L_2B3D922:
    (void)sub32(ebx, (uint32_t)0x77u, &f);
    if (f.zf) goto L_2B3D93D;
    goto L_2B3D927;
L_2B3D927:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
    goto L_2B3D951;
L_2B3D92F:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_2B3D8CE;
    goto L_2B3D937;
L_2B3D937:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
L_2B3D93D:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
    goto L_2B3D951;
L_2B3D945:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
L_2B3D951:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3D85C;
    goto L_2B3D95E;
L_2B3D95E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    if (!f.zf) goto L_2B3D986;
    goto L_2B3D96D;
L_2B3D96D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE18u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_2B3D988;
L_2B3D986:
    esi = (uint32_t)(logic32(0, &f));
L_2B3D988:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_2B3D9B6;
    goto L_2B3D99E;
L_2B3D99E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x53u, &f);
    if (f.zf) goto L_2B3D9AF;
    goto L_2B3D9A4;
L_2B3D9A4:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0xFFu);
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if (!f.zf) goto L_2B3D9B6;
    goto L_2B3D9AF;
L_2B3D9AF:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0x1u);
L_2B3D9B6:
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B3DA11;
    goto L_2B3D9C7;
L_2B3D9C7:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2B3D9E5;
    goto L_2B3D9CC;
L_2B3D9CC:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (f.zf) goto L_2B3D9E5;
    goto L_2B3D9D1;
L_2B3D9D1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x2B3D9E2u; SPILL(); f_2B3D663(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B3D9F6;
L_2B3D9E5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3D9F6u; SPILL(); f_2B3D64D(c); RELOAD();
L_2B3D9F6:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3DA05;
L_2B3DA05:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
L_2B3DA11:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE48u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3DA28;
    goto L_2B3DA1B;
L_2B3DA1B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3E5ED;
    goto L_2B3DA28;
L_2B3DA28:
    (void)sub32(ebx, (uint32_t)0x6Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B3DFB5;
    goto L_2B3DA31;
L_2B3DA31:
    if (f.zf) goto L_2B3E296;
    goto L_2B3DA37;
L_2B3DA37:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2B3DE55;
    goto L_2B3DA40;
L_2B3DA40:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2B3E296;
    goto L_2B3DA4B;
L_2B3DA4B:
    if ((f.zf || f.sf != f.of)) goto L_2B3DFDF;
    goto L_2B3DA51;
L_2B3DA51:
    (void)sub32(ebx, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3DA9D;
    goto L_2B3DA56;
L_2B3DA56:
    (void)sub32(ebx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B3DA7C;
    goto L_2B3DA5B;
L_2B3DA5B:
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (!f.zf) goto L_2B3DFDF;
    goto L_2B3DA64;
L_2B3DA64:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    if (f.zf) goto L_2B3E520;
    goto L_2B3DA77;
L_2B3DA77:
    goto L_2B3E54C;
L_2B3DA7C:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(eax);
L_2B3DA82:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_2B3E117;
    goto L_2B3DA91;
L_2B3DA91:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2B3E11C;
L_2B3DA9D:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_2B3DAB4;
    goto L_2B3DAA8;
L_2B3DAA8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x2Du));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2B3DABD;
L_2B3DAB4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_2B3DADA;
    goto L_2B3DABD;
L_2B3DABD:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3DAD4u; SPILL(); f_2B3D64D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_2B3DADA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B3DAEA;
    goto L_2B3DAE3;
L_2B3DAE3:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) | (uint32_t)0xFFFFFFFFu), &f));
L_2B3DAEA:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_2B3DB5E;
L_2B3DAF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3DB69;
    goto L_2B3DB03;
L_2B3DB03:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x2B3DB39u; SPILL(); f_2B3D5D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3DB44;
L_2B3DB44:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3DB55u; SPILL(); f_2B3D64D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_2B3DB5E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3DB64u; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3DAF3;
    goto L_2B3DB69;
L_2B3DB69:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_2B3DC70;
    goto L_2B3DB8B;
L_2B3DB8B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3DC70;
    goto L_2B3DB9F;
L_2B3DB9F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3DBB0u; SPILL(); f_2B3D64D(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE58u)));
    TS8((uint32_t)(ebx + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x2B3DBE6u; SPILL(); f_2B3D5D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3DBF1;
L_2B3DBF1:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_2B3DC65;
L_2B3DBFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3DC70;
    goto L_2B3DC0A;
L_2B3DC0A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x2B3DC40u; SPILL(); f_2B3D5D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3DC4B;
L_2B3DC4B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3DC5Cu; SPILL(); f_2B3D64D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_2B3DC65:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3DC6Bu; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3DBFA;
    goto L_2B3DC70;
L_2B3DC70:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3DDDC;
    goto L_2B3DC7D;
L_2B3DC7D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x65u, &f);
    if (f.zf) goto L_2B3DC93;
    goto L_2B3DC86;
L_2B3DC86:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x45u, &f);
    if (!f.zf) goto L_2B3DDDC;
    goto L_2B3DC93;
L_2B3DC93:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3DDDC;
    goto L_2B3DCA7;
L_2B3DCA7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x65u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x2B3DCD2u; SPILL(); f_2B3D5D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3DCDD;
L_2B3DCDD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3DCEEu; SPILL(); f_2B3D64D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_2B3DD25;
    goto L_2B3DCF9;
L_2B3DCF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x2Du));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3DD18u; SPILL(); f_2B3D5D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3DD23;
L_2B3DD23:
    goto L_2B3DD2E;
L_2B3DD25:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_2B3DD5D;
    goto L_2B3DD2E;
L_2B3DD2E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3DD46;
    goto L_2B3DD3E;
L_2B3DD3E:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) & eax), &f));
    goto L_2B3DD5D;
L_2B3DD46:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3DD57u; SPILL(); f_2B3D64D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_2B3DD5D:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_2B3DDD1;
L_2B3DD66:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3DDDC;
    goto L_2B3DD76;
L_2B3DD76:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x2B3DDACu; SPILL(); f_2B3D5D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3DDB7;
L_2B3DDB7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3DDC8u; SPILL(); f_2B3D64D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_2B3DDD1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3DDD7u; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3DD66;
    goto L_2B3DDDC;
L_2B3DDDC:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3DDFE;
    goto L_2B3DDEB;
L_2B3DDEB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3DDFCu; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3DDFE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3DE0B;
L_2B3DE0B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B3E54C;
    goto L_2B3DE18;
L_2B3DE18:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE40u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B6770Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0C4u)); esp -= 4; M32(esp) = 0x2B3DE4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B3DE4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_2B3E54C;
L_2B3DE55:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2B3DE69;
    goto L_2B3DE59;
L_2B3DE59:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)((uint32_t)0x1u);
L_2B3DE69:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3DE79;
    goto L_2B3DE72;
L_2B3DE72:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_2B3DE79:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    edi = (uint32_t)(esi);
    if (f.zf) goto L_2B3DE9D;
    goto L_2B3DE8A;
L_2B3DE8A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3DE9Bu; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3DE9D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3DEBA;
    goto L_2B3DEA6;
L_2B3DEA6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E244;
    goto L_2B3DEBA;
L_2B3DEBA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3DECBu; SPILL(); f_2B3D64D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3E22B;
    goto L_2B3DEDA;
L_2B3DEDA:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2B3DF2B;
    goto L_2B3DEDF;
L_2B3DEDF:
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_2B3DEF7;
    goto L_2B3DEE4;
L_2B3DEE4:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_2B3DEF2;
    goto L_2B3DEE9;
L_2B3DEE9:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3E22B;
    goto L_2B3DEF2;
L_2B3DEF2:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_2B3DF2B;
    goto L_2B3DEF7;
L_2B3DEF7:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (!f.zf) goto L_2B3E22B;
    goto L_2B3DF00;
L_2B3DF00:
    ebx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFE58u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + ecx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
    (void)logic32((uint32_t)(ecx & edx), &f);
    if (f.zf) goto L_2B3E22B;
    goto L_2B3DF2B;
L_2B3DF2B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B3E225;
    goto L_2B3DF38;
L_2B3DF38:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3E217;
    goto L_2B3DF45;
L_2B3DF45:
    M8((uint32_t)(ebp + 0xFFFFFE20u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3DF54u; SPILL(); f_2B3FCB3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3DF70;
    goto L_2B3DF59;
L_2B3DF59:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3DF6Au; SPILL(); f_2B3D64D(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFE21u)) = (uint8_t)(((uint8_t)eax));
L_2B3DF70:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)((uint32_t)0x3Fu);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3DFA0u; SPILL(); f_2B47D03(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_2B3E21A;
L_2B3DFB5:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_2B3E28F;
    goto L_2B3DFC0;
L_2B3DFC0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B3DE69;
    goto L_2B3DFC9;
L_2B3DFC9:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B3E296;
    goto L_2B3DFD1;
L_2B3DFD1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B3DA82;
    goto L_2B3DFDA;
L_2B3DFDA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B3E012;
    goto L_2B3DFDF;
L_2B3DFDF:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_2B3E5ED;
    goto L_2B3DFEE;
L_2B3DFEE:
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B3E54C;
    goto L_2B3E001;
L_2B3E001:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_2B3E54C;
L_2B3E012:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B3E022;
    goto L_2B3E01B;
L_2B3E01B:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_2B3E022:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x5Eu, &f);
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    if (!f.zf) goto L_2B3E035;
    goto L_2B3E02B;
L_2B3E02B:
    esi = (uint32_t)((uint32_t)(edi + 0x2u));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)((uint8_t)0xFFu);
L_2B3E035:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E042u; SPILL(); f_2B39B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_2B3E056;
    goto L_2B3E04A;
L_2B3E04A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Du);
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)((uint8_t)0x20u);
    goto L_2B3E0F4;
L_2B3E056:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE2Fu)));
    goto L_2B3E0F4;
L_2B3E061:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B3E0D7;
    goto L_2B3E066;
L_2B3E066:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B3E0D7;
    goto L_2B3E06A;
L_2B3E06A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Du, &f);
    if (f.zf) goto L_2B3E0D7;
    goto L_2B3E071;
L_2B3E071:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ecx), &f);
    if (!f.cf) goto L_2B3E07E;
    goto L_2B3E076;
L_2B3E076:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)ecx));
    goto L_2B3E086;
L_2B3E07E:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
L_2B3E086:
    (void)sub8(((uint8_t)edx), M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f);
    if (!f.cf) goto L_2B3E0BA;
    goto L_2B3E08E;
L_2B3E08E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)edx), &f));
    edi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(((uint8_t)eax));
L_2B3E09C:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(edi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ebx)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2B3E09C;
    goto L_2B3E0B4;
L_2B3E0B4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
L_2B3E0BA:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)edx)), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2B3E0F4;
L_2B3E0D7:
    ecx = (uint32_t)(((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ebx)), &f)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
L_2B3E0F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_2B3E061;
    goto L_2B3E0FE;
L_2B3E0FE:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3E106;
L_2B3E106:
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    goto L_2B3DE79;
L_2B3E117:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_2B3E14A;
    goto L_2B3E11C;
L_2B3E11C:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_2B3E131;
    goto L_2B3E124;
L_2B3E124:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3E131;
    goto L_2B3E128;
L_2B3E128:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2B3E14A;
L_2B3E131:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3E142u; SPILL(); f_2B3D64D(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_2B3E14A:
    (void)sub32(ebx, (uint32_t)0x30u, &f);
    if (!f.zf) goto L_2B3E2DD;
    goto L_2B3E153;
L_2B3E153:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3E164u; SPILL(); f_2B3D64D(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)ebx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_2B3E1D0;
    goto L_2B3E171;
L_2B3E171:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x58u, &f);
    if (f.zf) goto L_2B3E1D0;
    goto L_2B3E176;
L_2B3E176:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2B3E1AF;
    goto L_2B3E189;
L_2B3E189:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3E1A0;
    goto L_2B3E192;
L_2B3E192:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_2B3E1A0;
    goto L_2B3E19A;
L_2B3E19A:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_2B3E1A0:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x6Fu);
    goto L_2B3E2DD;
L_2B3E1AF:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3E1C8;
    goto L_2B3E1BA;
L_2B3E1BA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E1C6u; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E1C8:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2B3E2D7;
L_2B3E1D0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3E1E1u; SPILL(); f_2B3D64D(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    if (f.zf) goto L_2B3E208;
    goto L_2B3E1F2;
L_2B3E1F2:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_2B3E208;
    goto L_2B3E202;
L_2B3E202:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_2B3E208:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x78u);
    goto L_2B3E2DD;
L_2B3E217:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
L_2B3E21A:
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    goto L_2B3DE9D;
L_2B3E225:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2B3DE9D;
L_2B3E22B:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3E244;
    goto L_2B3E236;
L_2B3E236:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E242u; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E244:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3E24C;
L_2B3E24C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B3E54C;
    goto L_2B3E259;
L_2B3E259:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2B3E54C;
    goto L_2B3E268;
L_2B3E268:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3E281;
    goto L_2B3E271;
L_2B3E271:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_2B3E54C;
L_2B3E281:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_2B3E54C;
L_2B3E28F:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x1u);
L_2B3E296:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_2B3E2AA;
    goto L_2B3E2A1;
L_2B3E2A1:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2B3E2AF;
L_2B3E2AA:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_2B3E2DD;
    goto L_2B3E2AF;
L_2B3E2AF:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_2B3E2C4;
    goto L_2B3E2B7;
L_2B3E2B7:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3E2C4;
    goto L_2B3E2BB;
L_2B3E2BB:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2B3E2DD;
L_2B3E2C4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3E2D5u; SPILL(); f_2B3D64D(c); RELOAD();
    ebx = (uint32_t)(eax);
L_2B3E2D7:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_2B3E2DD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3E426;
    goto L_2B3E2EA;
L_2B3E2EA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B3E3EF;
    goto L_2B3E2F7;
L_2B3E2F7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B3E35D;
    goto L_2B3E300;
L_2B3E300:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_2B3E35D;
    goto L_2B3E309;
L_2B3E309:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E312u; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E3D6;
    goto L_2B3E31B;
L_2B3E31B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B3E342;
    goto L_2B3E324;
L_2B3E324:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_2B3E3D6;
    goto L_2B3E32D;
L_2B3E32D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x3u, &f));
    goto L_2B3E38D;
L_2B3E342:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E357u; SPILL(); f_2B3AA80(c); RELOAD();
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    goto L_2B3E38D;
L_2B3E35D:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E366u; SPILL(); f_2B39A25(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E3D6;
    goto L_2B3E36B;
L_2B3E36B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x2B3E384u; SPILL(); f_2B3D62D(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_2B3E38D:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFD0u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(adc32(edi, edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(edi);
    if (f.zf) goto L_2B3E3B8;
    goto L_2B3E3B0;
L_2B3E3B0:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_2B3E3EF;
    goto L_2B3E3B8;
L_2B3E3B8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3E3C9u; SPILL(); f_2B3D64D(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_2B3E2F7;
L_2B3E3D6:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3E3EF;
    goto L_2B3E3E1;
L_2B3E3E1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E3EDu; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E3EF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (f.zf) goto L_2B3E4EE;
    goto L_2B3E402;
L_2B3E402:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(ecx);
    goto L_2B3E4EE;
L_2B3E426:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (!f.zf) goto L_2B3E4E3;
    goto L_2B3E439;
L_2B3E439:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B3E471;
    goto L_2B3E442;
L_2B3E442:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_2B3E471;
    goto L_2B3E44B;
L_2B3E44B:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E454u; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E4CA;
    goto L_2B3E459;
L_2B3E459:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B3E46C;
    goto L_2B3E462;
L_2B3E462:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_2B3E4CA;
    goto L_2B3E467;
L_2B3E467:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x3u, &f));
    goto L_2B3E491;
L_2B3E46C:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xAu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B3E491;
L_2B3E471:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E47Au; SPILL(); f_2B39A25(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E4CA;
    goto L_2B3E47F;
L_2B3E47F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x2B3E488u; SPILL(); f_2B3D62D(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_2B3E491:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(edi + ebx + 0xFFFFFFD0u));
    if (f.zf) goto L_2B3E4AC;
    goto L_2B3E4A4;
L_2B3E4A4:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_2B3E4E3;
    goto L_2B3E4AC;
L_2B3E4AC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3E4BDu; SPILL(); f_2B3D64D(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_2B3E439;
L_2B3E4CA:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3E4E3;
    goto L_2B3E4D5;
L_2B3E4D5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E4E1u; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E4E3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3E4EE;
    goto L_2B3E4EC;
L_2B3E4EC:
    edi = (uint32_t)(neg32(edi, &f));
L_2B3E4EE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x46u, &f);
    if (!f.zf) goto L_2B3E4FE;
    goto L_2B3E4F7;
L_2B3E4F7:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE54u)) & (uint32_t)0x0u), &f));
L_2B3E4FE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3E621;
    goto L_2B3E50B;
L_2B3E50B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B3E54C;
    goto L_2B3E514;
L_2B3E514:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
L_2B3E520:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3E53C;
    goto L_2B3E529;
L_2B3E529:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_2B3E54C;
L_2B3E53C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3E549;
    goto L_2B3E545;
L_2B3E545:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_2B3E54C;
L_2B3E549:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edi)));
L_2B3E54C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    goto L_2B3E5C5;
L_2B3E561:
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_2B3E56B;
    goto L_2B3E565;
L_2B3E565:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2B3E56B;
    goto L_2B3E56A;
L_2B3E56A:
    edi = (uint32_t)(inc32(edi, &f));
L_2B3E56B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3E57Cu; SPILL(); f_2B3D64D(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2B3E609;
    goto L_2B3E592;
L_2B3E592:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E59Bu; SPILL(); f_2B3FCB3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E5C5;
    goto L_2B3E5A0;
L_2B3E5A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2B3E5B1u; SPILL(); f_2B3D64D(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2B3E5F6;
    goto L_2B3E5BF;
L_2B3E5BF:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
L_2B3E5C5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B3E5E1;
    goto L_2B3E5CE;
L_2B3E5CE:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_2B3E621;
    goto L_2B3E5D3;
L_2B3E5D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x6Eu, &f);
    if (!f.zf) goto L_2B3E621;
    goto L_2B3E5DF;
L_2B3E5DF:
    edi = (uint32_t)(eax);
L_2B3E5E1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B3D7A9;
    goto L_2B3E5EB;
L_2B3E5EB:
    goto L_2B3E621;
L_2B3E5ED:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    goto L_2B3E60C;
L_2B3E5F6:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B3E609;
    goto L_2B3E5FB;
L_2B3E5FB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E607u; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E609:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
L_2B3E60C:
    if (f.zf) goto L_2B3E621;
    goto L_2B3E60E;
L_2B3E60E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E61Fu; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E621:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B3E636;
    goto L_2B3E62A;
L_2B3E62A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E635u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E636:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B3E669;
    goto L_2B3E63F;
L_2B3E63F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3E654;
    goto L_2B3E649;
L_2B3E649:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2B3E654;
    goto L_2B3E651;
L_2B3E651:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B3E654:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3E682;
    goto L_2B3E65D;
L_2B3E65D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2B3E682;
L_2B3E669:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B3E67C;
    goto L_2B3E672;
L_2B3E672:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B3E67C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
L_2B3E682:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B3E683:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B3E68Fu; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B3E691(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E691:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2B58080u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F020u)); esp -= 4; M32(esp) = 0x2B3E6A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E6BA;
    goto L_2B3E6A5;
L_2B3E6A5:
    { uint32_t v_ = 0x2B58070u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B8u)); esp -= 4; M32(esp) = 0x2B3E6B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E6BA;
    goto L_2B3E6B5;
L_2B3E6B5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B3E6BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B3E6BA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3E6BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E6BC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E6C9u; SPILL(); f_2B3E691(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F01Cu)); esp -= 4; M32(esp) = 0x2B3E6D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_2B3E6D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E6D4:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E6DBu; SPILL(); f_2B44B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3E6DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E6DD:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E6E4u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3E6E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E6E6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E6EEu; SPILL(); f_2B3F56C(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E6F6u; SPILL(); f_2B47EB2(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E6FCu; SPILL(); f_2B39CA3(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E702u; SPILL(); f_2B3D3AA(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E708u; SPILL(); f_2B47EA3(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E70Eu; SPILL(); f_2B47502(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E714u; SPILL(); f_2B47E92(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3E719(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E719:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B3E735;
L_2B3E726:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3E73A;
    goto L_2B3E72A;
L_2B3E72A:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B3E732;
    goto L_2B3E730;
L_2B3E730:
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2B3E732u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B3E732:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_2B3E735:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_2B3E726;
    goto L_2B3E73A;
L_2B3E73A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3E73D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E73D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2B57538u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3E764;
    goto L_2B3E74B;
L_2B3E74B:
    { uint32_t v_ = 0x2B57538u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E755u; SPILL(); f_2B47F60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E764;
    goto L_2B3E75A;
L_2B3E75A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B57538u)); esp -= 4; M32(esp) = 0x2B3E763u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E764:
    esp -= 4; M32(esp) = 0x2B3E769u; SPILL(); f_2B3CFFA(c); RELOAD();
    { uint32_t v_ = 0x2B4F384u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F36Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E778u; SPILL(); f_2B3E719(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B3E7D2;
    goto L_2B3E77E;
L_2B3E77E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B413DDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E78Au; SPILL(); f_2B396F2(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x2B4F1D8u);
    esi = (uint32_t)((uint32_t)0x2B4F368u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_2B3E7AA;
    goto L_2B3E79B;
L_2B3E79B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E7A3;
    goto L_2B3E7A1;
L_2B3E7A1:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B3E7A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B3E7A3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2B3E79B;
    goto L_2B3E7AA;
L_2B3E7AA:
    (void)sub32(TL32((uint32_t)(0x2B8035Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_2B3E7D0;
    goto L_2B3E7B5;
L_2B3E7B5:
    { uint32_t v_ = 0x2B8035Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E7BFu; SPILL(); f_2B47F60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E7D0;
    goto L_2B3E7C4;
L_2B3E7C4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B8035Cu)); esp -= 4; M32(esp) = 0x2B3E7D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B3E7D0:
    eax = (uint32_t)(logic32(0, &f));
L_2B3E7D2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3E7D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E7D4:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62D18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E7E0u; SPILL(); f_2B3E960(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E7E7u; SPILL(); f_2B44B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(0x2B7EEF4u)), eax, &f);
    if (f.zf) goto L_2B3E8D3;
    goto L_2B3E7FB;
L_2B3E7FB:
    TS32((uint32_t)(0x2B7EEF0u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(0x2B7EEECu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B3E8B2;
    goto L_2B3E812;
L_2B3E812:
    { uint32_t v_ = TL32((uint32_t)(0x2B80354u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B3E820u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B3E891;
    goto L_2B3E829;
L_2B3E829:
    { uint32_t v_ = TL32((uint32_t)(0x2B80350u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B3E831u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_2B3E83C:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_2B3E891;
    goto L_2B3E846;
L_2B3E846:
    esp -= 4; M32(esp) = 0x2B3E84Bu; SPILL(); f_2B3F56C(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_2B3E83C;
    goto L_2B3E84F;
L_2B3E84F:
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_2B3E891;
    goto L_2B3E853;
L_2B3E853:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B3E857u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B3E85Eu; SPILL(); f_2B3F56C(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B3E862u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2B80354u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B3E86Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(0x2B80350u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B3E874u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ebx, &f);
    if (!f.zf) goto L_2B3E87E;
    goto L_2B3E879;
L_2B3E879:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), eax, &f);
    if (f.zf) goto L_2B3E88C;
    goto L_2B3E87E;
L_2B3E87E:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
L_2B3E88C:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    goto L_2B3E83C;
L_2B3E891:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x2B4F388u));
L_2B3E898:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x2B4F394u, &f);
    if (!f.cf) goto L_2B3E8B2;
    goto L_2B3E8A1;
L_2B3E8A1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E8AC;
    goto L_2B3E8AA;
L_2B3E8AA:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B3E8ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B3E8AC:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x4u, &f)));
    goto L_2B3E898;
L_2B3E8B2:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x2B4F398u));
L_2B3E8B9:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x2B4F39Cu, &f);
    if (!f.cf) goto L_2B3E8D3;
    goto L_2B3E8C2;
L_2B3E8C2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B3E8CD;
    goto L_2B3E8CB;
L_2B3E8CB:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B3E8CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B3E8CD:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f)));
    goto L_2B3E8B9;
L_2B3E8D3:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B3E8DFu; SPILL(); f_2B3E8FF(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B3E90E;
    goto L_2B3E8E5;
L_2B3E8E5:
    TS32((uint32_t)(0x2B7EEF4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E8F6u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E8FFu; SPILL(); f_2B3E6BC(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3E90D;
    goto L_2B3E905;
L_2B3E905:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E90Cu; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E90D:
    esp += 4; SPILL(); return;
L_2B3E90E:
    esp -= 4; M32(esp) = 0x2B3E913u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B3E8FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E8FF:
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B3E90D;
    goto L_2B3E905;
L_2B3E905:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E90Cu; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B3E90D:
    esp += 4; SPILL(); return;
}

void f_2B3E914(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E914:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E925u; SPILL(); f_2B3E7D4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B3E92A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E92A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E935u; SPILL(); f_2B3E7D4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_2B3E939(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E939:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2B3E943u; SPILL(); f_2B3D371(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E94Bu; SPILL(); f_2B3D1C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3E956u; SPILL(); f_2B3E914(c); RELOAD();
    SPILL(); rt_int3(c, 0x2B3E956u);
    { SPILL(); rt_call(c, 0x2B3E957u); return; }
}

void f_2B3E960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B3E960:
    { uint32_t v_ = 0x2B3E9C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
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


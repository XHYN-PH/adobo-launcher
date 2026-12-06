#include "funcs_launcher.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E105FE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E105FE:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24540u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1060Au; SPILL(); f_E13F70(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), esi, &f);
    if (f.zf) goto L_E10643;
    goto L_E10614;
L_E10614:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), esi, &f);
    if (f.zf) goto L_E10643;
    goto L_E10619;
L_E10619:
    (void)sub32(TL32((uint32_t)(ebp + 0x18u)), esi, &f);
    if (!f.zf) goto L_E1064B;
    goto L_E1061E;
L_E1061E:
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E10633;
    goto L_E10624;
L_E10624:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10630u; SPILL(); f_E11540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E10633:
    esp -= 4; M32(esp) = 0xE10638u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE10643u; SPILL(); f_E11834(c); RELOAD();
L_E10643:
    eax = (uint32_t)(logic32(0, &f));
L_E10645:
    esp -= 4; M32(esp) = 0xE1064Au; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
L_E1064B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10653u; SPILL(); f_E11071(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1066Bu; SPILL(); f_E10442(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE1067Du; SPILL(); f_E10682(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_E10645;
}

void f_E10682(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10682:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1068Au; SPILL(); f_E110E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1068C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1068C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE106A4u; SPILL(); f_E105FE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E106A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E106A9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_E106D4;
    goto L_E106BC;
L_E106BC:
    esp -= 4; M32(esp) = 0xE106C1u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE106CCu; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E10839;
L_E106D4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE106DBu; SPILL(); f_E15791(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), ebx, &f);
    if ((f.sf == f.of)) goto L_E106E9;
    goto L_E106E6;
L_E106E6:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_E106E9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE106F2u; SPILL(); f_E164CC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_E107FB;
    goto L_E10700;
L_E10700:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x108u), &f);
    if (!f.zf) goto L_E10713;
    goto L_E1070B;
L_E1070B:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E10838;
L_E10713:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_E10760;
    goto L_E10724;
L_E10724:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx*4 + 0xE2BD20u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + esi + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_E10753;
    goto L_E1073D;
L_E1073D:
    edx = (uint32_t)(ecx);
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_E10753;
    goto L_E10743;
L_E10743:
    esi = (uint32_t)(eax);
L_E10745:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_E1074B;
    goto L_E1074A;
L_E1074A:
    ebx = (uint32_t)(inc32(ebx, &f));
L_E1074B:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_E10745;
    goto L_E10750;
L_E10750:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_E10753:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E10774;
    goto L_E10759;
L_E10759:
    eax = (uint32_t)(ebx);
    goto L_E10838;
L_E10760:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.sf) goto L_E10753;
    goto L_E10764;
L_E10764:
    esp -= 4; M32(esp) = 0xE10769u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_E107FB;
L_E10774:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E10832;
    goto L_E1077E;
L_E1077E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_E1078D;
    goto L_E10785;
L_E10785:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & edx), &f));
    goto L_E10832;
L_E1078D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)((uint32_t)(ebx*4 + 0xE2BD20u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_E1082C;
    goto L_E107B3;
L_E107B3:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE107BFu; SPILL(); f_E164CC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_E107E7;
    goto L_E107C7;
L_E107C7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_E107DA;
L_E107D1:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_E107D9;
    goto L_E107D6;
L_E107D6:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
L_E107D9:
    eax = (uint32_t)(inc32(eax, &f));
L_E107DA:
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_E107D1;
    goto L_E107DE;
L_E107DE:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0xCu)) & (uint32_t)0x2000u), &f);
    goto L_E10827;
L_E107E7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE107F4u; SPILL(); f_E164CC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_E10800;
    goto L_E107FB;
L_E107FB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E10838;
L_E10800:
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_E1081A;
    goto L_E1080A;
L_E1080A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E1081A;
    goto L_E10812;
L_E10812:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_E1081D;
    goto L_E1081A;
L_E1081A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
L_E1081D:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x4u), &f);
L_E10827:
    if (f.zf) goto L_E1082C;
    goto L_E10829;
L_E10829:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
L_E1082C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
L_E10832:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_E10838:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E10839:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1083D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1083D:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24560u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10849u; SPILL(); f_E13F70(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1086A;
    goto L_E10855;
L_E10855:
    esp -= 4; M32(esp) = 0xE1085Au; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE10865u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E10892;
L_E1086A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10872u; SPILL(); f_E11071(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1087Fu; SPILL(); f_E106A9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE1088Fu; SPILL(); f_E10898(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_E10892:
    esp -= 4; M32(esp) = 0xE10897u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E10898(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10898:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE108A0u; SPILL(); f_E110E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E108A2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E108A2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (!f.zf) goto L_E108C2;
    goto L_E108B2;
L_E108B2:
    esp -= 4; M32(esp) = 0xE108B7u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E10929;
L_E108C2:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    if (!f.zf) goto L_E108DC;
    goto L_E108CE;
L_E108CE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE108D4u; SPILL(); f_E106A9(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E108DC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE108E2u; SPILL(); f_E157E8(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_E108F2;
    goto L_E108EA;
L_E108EA:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_E10908;
L_E108F2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E10908;
    goto L_E108F6;
L_E108F6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E10908;
    goto L_E108FA;
L_E108FA:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (!f.zf) goto L_E10908;
    goto L_E10901;
L_E10901:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x200u));
L_E10908:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10914u; SPILL(); f_E15791(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1091Bu; SPILL(); f_E164CC(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
L_E10929:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1092C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1092C:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24580u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10938u; SPILL(); f_E13F70(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E10959;
    goto L_E10944;
L_E10944:
    esp -= 4; M32(esp) = 0xE10949u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE10954u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E10998;
L_E10959:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E1096A;
    goto L_E10960;
L_E10960:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_E1096A;
    goto L_E10965;
L_E10965:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_E10944;
    goto L_E1096A;
L_E1096A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10972u; SPILL(); f_E11071(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10983u; SPILL(); f_E108A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE10995u; SPILL(); f_E1099E(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_E10998:
    esp -= 4; M32(esp) = 0xE1099Du; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1099E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1099E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE109A6u; SPILL(); f_E110E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E109A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E109A8:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE245A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE109B4u; SPILL(); f_E13F70(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E109DB;
    goto L_E109C7;
L_E109C7:
    esp -= 4; M32(esp) = 0xE109CCu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE109D7u; SPILL(); f_E11834(c); RELOAD();
L_E109D7:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E10A54;
L_E109DB:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E109C7;
    goto L_E109E9;
L_E109E9:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E109C7;
    goto L_E109F4;
L_E109F4:
    esp -= 4; M32(esp) = 0xE109F9u; SPILL(); f_E16837(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E10A0D;
    goto L_E10A00;
L_E10A00:
    esp -= 4; M32(esp) = 0xE10A05u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x18u));
    goto L_E109D7;
L_E10A0D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_E10A34;
    goto L_E10A14;
L_E10A14:
    esp -= 4; M32(esp) = 0xE10A19u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE26A5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10A2Fu; SPILL(); f_E16970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_E109D7;
L_E10A34:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10A3Fu; SPILL(); f_E165A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE10A51u; SPILL(); f_E10A5A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_E10A54:
    esp -= 4; M32(esp) = 0xE10A59u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E10A5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10A5A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10A62u; SPILL(); f_E110E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E10A64(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10A64:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10A76u; SPILL(); f_E109A8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E10A7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10A7B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x118u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E10ACC;
    goto L_E10AAC;
L_E10AAC:
    esp -= 4; M32(esp) = 0xE10AB1u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE10AB9u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE10AC4u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E10B97;
L_E10ACC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20100u)); esp -= 4; M32(esp) = 0xE10AD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E10B72;
    goto L_E10ADD;
L_E10ADD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x105u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200C0u)); esp -= 4; M32(esp) = 0xE10AEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x104u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E10B24;
    goto L_E10AF9;
L_E10AF9:
    ebx = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10B04u; SPILL(); f_E05C00(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E10B72;
    goto L_E10B0C;
L_E10B0C:
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E10B72;
    goto L_E10B1A;
L_E10B1A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200C0u)); esp -= 4; M32(esp) = 0xE10B22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
L_E10B24:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E10B72;
    goto L_E10B28;
L_E10B28:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E10B32;
    goto L_E10B2E;
L_E10B2E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_E10B37;
    goto L_E10B32;
L_E10B32:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x1u)), &f);
    if (f.zf) goto L_E10B69;
    goto L_E10B37;
L_E10B37:
    M8((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint8_t)((uint8_t)0x3Du);
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10B47u; SPILL(); f_E16B68(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M8((uint32_t)(ebp + 0xFFFFFEF1u)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFEF2u)) = (uint16_t)((uint16_t)0x3Au);
    { uint32_t t_ = TL32((uint32_t)(0xE200FCu)); esp -= 4; M32(esp) = 0xE10B65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E10B72;
    goto L_E10B69;
L_E10B69:
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)) & (uint32_t)0x0u), &f));
    goto L_E10B7F;
L_E10B72:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE10B78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10B7Eu; SPILL(); f_E13D97(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E10B7F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEE8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_E10B91;
    goto L_E10B8A;
L_E10B8A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10B90u; SPILL(); f_E05B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E10B91:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
L_E10B97:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE10BA2u; SPILL(); f_E0F74D(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E10BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10BB0:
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
    if (f.zf) goto L_E10BD7;
    goto L_E10BD3;
L_E10BD3:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E10BD9;
L_E10BD7:
    eax = (uint32_t)(edi);
L_E10BD9:
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E10BDD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10BDD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xE21CF8u));
    esp -= 4; M32(esp) = 0xE10BEBu; SPILL(); f_E16B7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E10BED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10BED:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE10BFAu; SPILL(); f_E10BDD(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E10C07;
    goto L_E10C00;
L_E10C00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10C06u; SPILL(); f_E05CF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E10C07:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E10C0E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10C0E:
    { uint32_t v_ = TL32((uint32_t)(0xE2BB38u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20104u)); esp -= 4; M32(esp) = 0xE10C1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E10C20;
    goto L_E10C1E;
L_E10C1E:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE10C20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E10C20:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10C27u; SPILL(); f_E16CF2(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10C30u; SPILL(); f_E16CAB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_E16C78;
L_E16C78:
    esp -= 4; M32(esp) = 0xE16C7Du; SPILL(); f_E182B5(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E16C89;
    goto L_E16C81;
L_E16C81:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16C88u; SPILL(); f_E182C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E16C89:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE27130u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E16CA3;
    goto L_E16C92;
L_E16C92:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16CA0u; SPILL(); f_E11692(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E16CA3:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16CAAu; SPILL(); f_E11ADD(c); RELOAD();
    SPILL(); rt_int3(c, 0xE16CAAu);
    { SPILL(); f_E16CAB(c); return; }
}

void f_E10C38(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10C38:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE2BB38u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20104u)); esp -= 4; M32(esp) = 0xE10C4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0xE20108u)); esp -= 4; M32(esp) = 0xE10C55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE2BB38u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E10C5F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10C5F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (f.zf) goto L_E10CF6;
    goto L_E10C76;
L_E10C76:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_E10C84;
    goto L_E10C7D;
L_E10C7D:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_E10CF6;
    goto L_E10C82;
L_E10C82:
    goto L_E10C89;
L_E10C84:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (f.zf) goto L_E10CF6;
    goto L_E10C89;
L_E10C89:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edi, &f);
    if (!f.zf) goto L_E10C95;
    goto L_E10C8E;
L_E10C8E:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), edi, &f);
    if (!f.zf) goto L_E10CF6;
    goto L_E10C93;
L_E10C93:
    goto L_E10C9A;
L_E10C95:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), edi, &f);
    if (f.zf) goto L_E10CF6;
    goto L_E10C9A;
L_E10C9A:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), edi, &f);
    if (!f.zf) goto L_E10CA6;
    goto L_E10C9F;
L_E10C9F:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), edi, &f);
    if (!f.zf) goto L_E10CF6;
    goto L_E10CA4;
L_E10CA4:
    goto L_E10CAB;
L_E10CA6:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), edi, &f);
    if (f.zf) goto L_E10CF6;
    goto L_E10CAB;
L_E10CAB:
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), edi, &f);
    if (!f.zf) goto L_E10CF1;
    goto L_E10CB0;
L_E10CB0:
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), edi, &f);
    if (!f.zf) goto L_E10CF6;
    goto L_E10CB5;
L_E10CB5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_E10CBB:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E10CC6;
    goto L_E10CC0;
L_E10CC0:
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_E10CBB;
    goto L_E10CC6;
L_E10CC6:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_E10D02;
    goto L_E10CCB;
L_E10CCB:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_E10CEB;
    goto L_E10CCF;
L_E10CCF:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x3u, &f);
    if (f.cf) goto L_E10DF5;
    goto L_E10CD9;
L_E10CD9:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10CE6u; SPILL(); f_E16F6D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(logic32(0, &f));
L_E10CEB:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    goto L_E10D09;
L_E10CF1:
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), edi, &f);
    if (!f.zf) goto L_E10CB5;
    goto L_E10CF6;
L_E10CF6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_E10DF5;
L_E10D02:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_E10D09;
    goto L_E10D06;
L_E10D06:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
L_E10D09:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E10D70;
    goto L_E10D12;
L_E10D12:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10D1Bu; SPILL(); f_E16F55(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E10D23;
    goto L_E10D20;
L_E10D20:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_E10D38;
L_E10D23:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E10D35;
    goto L_E10D29;
L_E10D29:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E10D35;
    goto L_E10D2D;
L_E10D2D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_E10D38;
    goto L_E10D31;
L_E10D31:
    ebx = (uint32_t)(esi);
    goto L_E10D38;
L_E10D35:
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
L_E10D38:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E10D12;
    goto L_E10D3E;
L_E10D3E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E10D6E;
    goto L_E10D42;
L_E10D42:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E10D67;
    goto L_E10D48;
L_E10D48:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E10DF3;
    goto L_E10D56;
L_E10D56:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10D64u; SPILL(); f_E16F6D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_E10D67:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    goto L_E10D7A;
L_E10D6E:
    edi = (uint32_t)(logic32(0, &f));
L_E10D70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E10D7A;
    goto L_E10D77;
L_E10D77:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_E10D7A:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_E10DC2;
    goto L_E10D7E;
L_E10D7E:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_E10DC2;
    goto L_E10D83;
L_E10D83:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), edi, &f);
    if (f.zf) goto L_E10DA5;
    goto L_E10D88;
L_E10D88:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E10DF5;
    goto L_E10D92;
L_E10D92:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10DA0u; SPILL(); f_E16F6D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(logic32(0, &f));
L_E10DA5:
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), edi, &f);
    if (f.zf) goto L_E10DEC;
    goto L_E10DAA;
L_E10DAA:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), esi, &f);
    if ((f.cf || f.zf)) goto L_E10DF5;
    goto L_E10DB1;
L_E10DB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10DBDu; SPILL(); f_E16F6D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_E10DEC;
L_E10DC2:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), edi, &f);
    if (f.zf) goto L_E10DE2;
    goto L_E10DC7;
L_E10DC7:
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), esi, &f);
    if ((f.cf || f.zf)) goto L_E10DF5;
    goto L_E10DCF;
L_E10DCF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10DDDu; SPILL(); f_E16F6D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(logic32(0, &f));
L_E10DE2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E10DEC;
    goto L_E10DE9;
L_E10DE9:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_E10DEC:
    eax = (uint32_t)(logic32(0, &f));
L_E10DEE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E10DF3:
    edi = (uint32_t)(logic32(0, &f));
L_E10DF5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E10E04;
    goto L_E10DFC;
L_E10DFC:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_E10E04;
    goto L_E10E01;
L_E10E01:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_E10E04:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E10E13;
    goto L_E10E0B;
L_E10E0B:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), edi, &f);
    if ((f.cf || f.zf)) goto L_E10E13;
    goto L_E10E10;
L_E10E10:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_E10E13:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E10E22;
    goto L_E10E1A;
L_E10E1A:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), edi, &f);
    if ((f.cf || f.zf)) goto L_E10E22;
    goto L_E10E1F;
L_E10E1F:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_E10E22:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E10E31;
    goto L_E10E29;
L_E10E29:
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), edi, &f);
    if ((f.cf || f.zf)) goto L_E10E31;
    goto L_E10E2E;
L_E10E2E:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_E10E31:
    esp -= 4; M32(esp) = 0xE10E36u; SPILL(); f_E13D71(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (!f.zf) goto L_E10E49;
    goto L_E10E3B;
L_E10E3B:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE10E45u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_E10DEE;
L_E10E49:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (!f.zf) goto L_E10E3B;
    goto L_E10E4E;
L_E10E4E:
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    goto L_E10DEE;
}

void f_E10E57(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10E57:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10E9Eu; SPILL(); f_E10C5F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E10EA3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10EA3:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE245C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10EAFu; SPILL(); f_E13F70(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E10ED2;
    goto L_E10EBF;
L_E10EBF:
    esp -= 4; M32(esp) = 0xE10EC4u; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE10ECEu; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_E10F12;
L_E10ED2:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E10EBF;
    goto L_E10EE2;
L_E10EE2:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E10EBF;
    goto L_E10EEE;
L_E10EEE:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    (void)sub32(esi, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E10EBF;
    goto L_E10EFC;
L_E10EFC:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_E10F18;
    goto L_E10F00;
L_E10F00:
    esp -= 4; M32(esp) = 0xE10F05u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_E10F0B:
    esp -= 4; M32(esp) = 0xE10F10u; SPILL(); f_E13D71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_E10F12:
    esp -= 4; M32(esp) = 0xE10F17u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
L_E10F18:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10F21u; SPILL(); f_E11071(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_E10F32;
    goto L_E10F2B;
L_E10F2B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10F31u; SPILL(); f_E10361(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E10F32:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10F4Cu; SPILL(); f_E165A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE10F5Du; SPILL(); f_E10F6A(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), ebx, &f);
    if (f.zf) goto L_E10F0B;
    goto L_E10F61;
L_E10F61:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E10F12;
}

void f_E10F65(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10F65:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10F72u; SPILL(); f_E110E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E10F6A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10F6A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10F72u; SPILL(); f_E110E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E10F74(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10F74:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10F92u; SPILL(); f_E10EA3(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E10F9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10F9A:
    eax = (uint32_t)((uint32_t)0xE26A88u);
    esp += 4; SPILL(); return;
}

void f_E10FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E10FA0:
    eax = (uint32_t)(TL32((uint32_t)(0xE2CE60u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E10FB4;
    goto L_E10FAD;
L_E10FAD:
    eax = (uint32_t)((uint32_t)0x200u);
    goto L_E10FBA;
L_E10FB4:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_E10FBF;
    goto L_E10FB8;
L_E10FB8:
    eax = (uint32_t)(esi);
L_E10FBA:
    TS32((uint32_t)(0xE2CE60u), (uint32_t)(eax));
L_E10FBF:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE10FC7u; SPILL(); f_E05C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0xE2BE40u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E10FF0;
    goto L_E10FD2;
L_E10FD2:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xE2CE60u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE10FE0u; SPILL(); f_E05C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0xE2BE40u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E10FF0;
    goto L_E10FEB;
L_E10FEB:
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E10FF0:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xE26A88u);
    goto L_E10FFE;
L_E10FF9:
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
L_E10FFE:
    TS32((uint32_t)(edx + eax), (uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0xE26D08u, &f);
    if ((f.sf != f.of)) goto L_E10FF9;
    goto L_E1100F;
L_E1100F:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xE26A98u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_E1101A:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE2BD20u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1103E;
    goto L_E11036;
L_E11036:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_E1103E;
    goto L_E1103A;
L_E1103A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E11040;
    goto L_E1103E;
L_E1103E:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
L_E11040:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xE26AF8u, &f);
    if ((f.sf != f.of)) goto L_E1101A;
    goto L_E1104C;
L_E1104C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11051(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11051:
    esp -= 4; M32(esp) = 0xE11056u; SPILL(); f_E15972(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0xE2B06Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E11064;
    goto L_E1105F;
L_E1105F:
    esp -= 4; M32(esp) = 0xE11064u; SPILL(); f_E16F8C(c); RELOAD();
L_E11064:
    { uint32_t v_ = TL32((uint32_t)(0xE2BE40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1106Fu; SPILL(); f_E05B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11071(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11071:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xE26A88u);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_E110A5;
    goto L_E11083;
L_E11083:
    (void)sub32(esi, (uint32_t)0xE26CE8u, &f);
    if ((!f.cf && !f.zf)) goto L_E110A5;
    goto L_E1108B;
L_E1108B:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1109Bu; SPILL(); f_E13F34(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E110AF;
L_E110A5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20024u)); esp -= 4; M32(esp) = 0xE110AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E110AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E110B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E110B2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_E110D5;
    goto L_E110BF;
L_E110BF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE110C8u; SPILL(); f_E13F34(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E110D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20024u)); esp -= 4; M32(esp) = 0xE110E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E110E4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E110E4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xE26A88u);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_E11114;
    goto L_E110F5;
L_E110F5:
    (void)sub32(eax, (uint32_t)0xE26CE8u, &f);
    if ((!f.cf && !f.zf)) goto L_E11114;
    goto L_E110FC;
L_E110FC:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11111u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E11114:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20110u)); esp -= 4; M32(esp) = 0xE1111Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11120:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_E11143;
    goto L_E11130;
L_E11130:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11140u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E11143:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20110u)); esp -= 4; M32(esp) = 0xE1114Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1114F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1114F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xE20104u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE2BE34u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE11166u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0xE2BE30u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE11173u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_E111FE;
    goto L_E1117D;
L_E1117D:
    edi = (uint32_t)(esi);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_E111FE;
    goto L_E11189;
L_E11189:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1118Fu; SPILL(); f_E05C90(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_E111E1;
    goto L_E11199;
L_E11199:
    eax = (uint32_t)((uint32_t)0x800u);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_E111A4;
    goto L_E111A2;
L_E111A2:
    eax = (uint32_t)(ebx);
L_E111A4:
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_E111B9;
    goto L_E111AA;
L_E111AA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE111B3u; SPILL(); f_E05C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E111CF;
    goto L_E111B9;
L_E111B9:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_E111FE;
    goto L_E111C0;
L_E111C0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE111C9u; SPILL(); f_E05C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E111FE;
    goto L_E111CF;
L_E111CF:
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + edi*4));
    { uint32_t t_ = TL32((uint32_t)(0xE20108u)); esp -= 4; M32(esp) = 0xE111DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE2BE34u), (uint32_t)(eax));
L_E111E1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0xE20108u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE111ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE111F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE2BE30u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_E11200;
L_E111FE:
    eax = (uint32_t)(logic32(0, &f));
L_E11200:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E11205(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11205:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11211u; SPILL(); f_E05C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20108u)); esp -= 4; M32(esp) = 0xE1121Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE2BE34u), (uint32_t)(eax));
    TS32((uint32_t)(0xE2BE30u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E1122F;
    goto L_E1122A;
L_E1122A:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1122F:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11236(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11236:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE245E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11242u; SPILL(); f_E13F70(c); RELOAD();
    esp -= 4; M32(esp) = 0xE11247u; SPILL(); f_E11887(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11253u; SPILL(); f_E1114F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE11263u; SPILL(); f_E1126C(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xE1126Bu; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1126C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1126C:
    esp -= 4; M32(esp) = 0xE11271u; SPILL(); f_E11890(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E11272(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11272:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1127Fu; SPILL(); f_E11236(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11289(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11289:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E112A7;
    goto L_E11295;
L_E11295:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xDDDDu, &f);
    if (!f.zf) goto L_E112A7;
    goto L_E112A0;
L_E112A0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE112A6u; SPILL(); f_E05B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E112A7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E112A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E112A9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1131F;
    goto L_E112BC;
L_E112BC:
    esp -= 4; M32(esp) = 0xE112C1u; SPILL(); f_E17BF5(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(0xE278A0u)), &f);
    if (f.zf) goto L_E112EB;
    goto L_E112D9;
L_E112D9:
    ecx = (uint32_t)(TL32((uint32_t)(0xE27658u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_E112EB;
    goto L_E112E4;
L_E112E4:
    esp -= 4; M32(esp) = 0xE112E9u; SPILL(); f_E179CC(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_E112EB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0xE27560u)), &f);
    if (f.zf) goto L_E1130C;
    goto L_E112F6;
L_E112F6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0xE27658u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_E1130C;
    goto L_E11304;
L_E11304:
    esp -= 4; M32(esp) = 0xE11309u; SPILL(); f_E1724B(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_E1130C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_E11329;
    goto L_E11315;
L_E11315:
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) | (uint32_t)0x2u), &f)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    goto L_E11329;
L_E1131F:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_E11329:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E11330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11330:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E11360;
    goto L_E1134C;
L_E1134C:
    esp -= 4; M32(esp) = 0xE11351u; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_E11353:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE1135Bu; SPILL(); f_E11834(c); RELOAD();
    goto L_E1149A;
L_E11360:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11369u; SPILL(); f_E13C4B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_E11375;
    goto L_E11370;
L_E11370:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_E1134C;
L_E11375:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_E113A3;
    goto L_E11381;
L_E11381:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_E1139C;
    goto L_E11388;
L_E11388:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_E11396;
    goto L_E1138E;
L_E1138E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E11396;
    goto L_E11392;
L_E11392:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_E11396:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E11388;
    goto L_E1139C;
L_E1139C:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E1149C;
L_E113A3:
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
    esp -= 4; M32(esp) = 0xE113BCu; SPILL(); f_E1810E(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_E113DF;
    goto L_E113C8;
L_E113C8:
    esp -= 4; M32(esp) = 0xE113CDu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_E113D3:
    esp -= 4; M32(esp) = 0xE113D8u; SPILL(); f_E13D71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_E1149C;
L_E113DF:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.cf) goto L_E113F3;
    goto L_E113E4;
L_E113E4:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xE113ECu; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_E11353;
L_E113F3:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E1143C;
    goto L_E113F7;
L_E113F7:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_E1143C;
    goto L_E11403;
L_E11403:
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_E11420;
    goto L_E1140D;
L_E1140D:
    esp -= 4; M32(esp) = 0xE11412u; SPILL(); f_E11DA0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E11434;
    goto L_E11418;
L_E11418:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_E11431;
L_E11420:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11426u; SPILL(); f_E05B70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E11434;
    goto L_E1142B;
L_E1142B:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_E11431:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_E11434:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_E11440;
L_E1143C:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
L_E11440:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E11453;
    goto L_E11446;
L_E11446:
    esp -= 4; M32(esp) = 0xE1144Bu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_E113D3;
L_E11453:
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
    esp -= 4; M32(esp) = 0xE1146Bu; SPILL(); f_E1810E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E11485;
    goto L_E11472;
L_E11472:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1147Eu; SPILL(); f_E13B5C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(eax);
    goto L_E11491;
L_E11485:
    esp -= 4; M32(esp) = 0xE1148Au; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
L_E11491:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11499u; SPILL(); f_E11289(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E1149A:
    eax = (uint32_t)(esi);
L_E1149C:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE114ACu; SPILL(); f_E0F74D(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E114AE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E114AE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xE114C1u; SPILL(); f_E112A9(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE114D0u; SPILL(); f_E11330(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E114E0;
    goto L_E114D9;
L_E114D9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E114E0:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E114E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E114E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0xE2BB68u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1152B;
    goto L_E114F0;
L_E114F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1150B;
    goto L_E114F7;
L_E114F7:
    esp -= 4; M32(esp) = 0xE114FCu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE11507u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1150B:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(eax);
    if (f.zf) goto L_E1153D;
    goto L_E11512;
L_E11512:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_E11523;
    goto L_E11519;
L_E11519:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E11523;
    goto L_E1151E;
L_E1151E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x20u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
L_E11523:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E11512;
    goto L_E11529;
L_E11529:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1152B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11537u; SPILL(); f_E114AE(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E1153D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11540:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E115B5;
    goto L_E1154C;
L_E1154C:
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E1156C;
    goto L_E11556;
L_E11556:
    (void)sub32(edx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_E1156C;
    goto L_E1155E;
L_E1155E:
    (void)sub32(TL32((uint32_t)(0xE2BE20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E1156C;
    goto L_E11567;
L_E11567:
    goto L_E18154;
L_E1156C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_E115A5;
    goto L_E11574;
L_E11574:
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E11587;
    goto L_E1157B;
L_E1157B:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_E1157D:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_E1157D;
    goto L_E11587;
L_E11587:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E115A5;
    goto L_E1159F;
L_E1159F:
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E115AF;
    goto L_E115A5;
L_E115A5:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_E115A5;
    goto L_E115AF;
L_E115AF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E115B5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_E18154:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E181E2;
    goto L_E18163;
L_E18163:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7Fu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    if (f.zf) goto L_E181A4;
    goto L_E1816D;
L_E1816D:
    esp = (uint32_t)((uint32_t)(esp));
L_E18174:
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x40u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x50u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x60u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x70u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(ecx + 0x80u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E18174;
    goto L_E181A4;
L_E181A4:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E181DF;
    goto L_E181A8;
L_E181A8:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    if (f.zf) goto L_E181BE;
    goto L_E181AF;
L_E181AF:
    goto L_E181B4;
L_E181B4:
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E181B4;
    goto L_E181BE;
L_E181BE:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_E181DF;
    goto L_E181C3;
L_E181C3:
    eax = (uint32_t)(edx);
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E181D4;
    goto L_E181CC;
L_E181CC:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_E181CC;
    goto L_E181D4;
L_E181D4:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E181DF;
    goto L_E181D9;
L_E181D9:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E181D9;
    goto L_E181DF;
L_E181DF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E181E2:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E181FB;
    goto L_E181F5;
L_E181F5:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_E181F5;
    goto L_E181FB;
L_E181FB:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E18208;
    goto L_E18200;
L_E18200:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_E18200;
    goto L_E18208;
L_E18208:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    goto L_E18163;
}

void f_E115BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E115BA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (!f.zf) goto L_E115EB;
    goto L_E115D6;
L_E115D6:
    esp -= 4; M32(esp) = 0xE115DBu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE115E6u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E11663;
L_E115EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E1160F;
    goto L_E115F6;
L_E115F6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E1160F;
    goto L_E115FA;
L_E115FA:
    esp -= 4; M32(esp) = 0xE115FFu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1160Au; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E11662;
L_E1160F:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_E1161E;
    goto L_E1161B;
L_E1161B:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_E1161E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x42u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE1163Du; SPILL(); f_E14A29(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E11662;
    goto L_E11646;
L_E11646:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (f.sf) goto L_E11653;
    goto L_E1164B;
L_E1164B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_E11660;
L_E11653:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1165Eu; SPILL(); f_E14830(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E11660:
    eax = (uint32_t)(edi);
L_E11662:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E11663:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E11666(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11666:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1167Eu; SPILL(); f_E115BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11683(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11683:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0xE2B040u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11692(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11692:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x328u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E116B8;
    goto L_E116B1;
L_E116B1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE116B7u; SPILL(); f_E1820E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E116B8:
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE116CFu; SPILL(); f_E11540(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    M32((uint32_t)(ebp + 0xFFFFFCD8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFCDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFDECu)) = (uint16_t)(((uint16_t)0x23));
    M16((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint16_t)(((uint16_t)0x53));
    M16((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint16_t)(((uint16_t)0x2B));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)((uint32_t)0x10001u);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0xE2011Cu)); esp -= 4; M32(esp) = 0xE11782u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0xE20118u)); esp -= 4; M32(esp) = 0xE1178Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20114u)); esp -= 4; M32(esp) = 0xE11799u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E117AD;
    goto L_E1179D;
L_E1179D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E117AD;
    goto L_E117A1;
L_E117A1:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E117AD;
    goto L_E117A6;
L_E117A6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE117ACu; SPILL(); f_E1820E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E117AD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE117B9u; SPILL(); f_E0F74D(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E117BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E117BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE2B040u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20104u)); esp -= 4; M32(esp) = 0xE117CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0xE20108u)); esp -= 4; M32(esp) = 0xE117D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE2B040u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E117E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E117E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xC0000417u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE117F4u; SPILL(); f_E11692(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200A0u)); esp -= 4; M32(esp) = 0xE117FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2009Cu)); esp -= 4; M32(esp) = 0xE11805u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_E11805(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11805:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11807(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11807:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = TL32((uint32_t)(0xE2B040u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20104u)); esp -= 4; M32(esp) = 0xE11818u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1181F;
    goto L_E1181C;
L_E1181C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_E1181F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11833u; SPILL(); f_E117E2(c); RELOAD();
    SPILL(); rt_int3(c, 0xE11833u);
    { SPILL(); f_E11834(c); return; }
L_dispatch:
    switch (jt_) { case 0xE11807u: goto L_E11807; case 0xE1181Cu: goto L_E1181C; case 0xE1181Fu: goto L_E1181F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E11834(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11834:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11840u; SPILL(); f_E11807(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 4; SPILL(); return;
}

void f_E11844(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11844:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xE21D0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20120u)); esp -= 4; M32(esp) = 0xE11854u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1186D;
    goto L_E11858;
L_E11858:
    { uint32_t v_ = 0xE21CFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200C4u)); esp -= 4; M32(esp) = 0xE11864u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1186D;
    goto L_E11868;
L_E11868:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE1186Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1186D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1186F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1186F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1187Cu; SPILL(); f_E11844(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20124u)); esp -= 4; M32(esp) = 0xE11886u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_E11887(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11887:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1188Eu; SPILL(); f_E13F34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11890:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11897u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11899(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11899:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE118A1u; SPILL(); f_E17A45(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE118A9u; SPILL(); f_E18474(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE118AFu; SPILL(); f_E11683(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE118B5u; SPILL(); f_E16EDA(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE118BBu; SPILL(); f_E18465(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE118C1u; SPILL(); f_E18260(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE118C7u; SPILL(); f_E1824F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E118CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E118CC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_E118E8;
L_E118D9:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E118ED;
    goto L_E118DD;
L_E118DD:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E118E5;
    goto L_E118E3;
L_E118E3:
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE118E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E118E5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_E118E8:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_E118D9;
    goto L_E118ED;
L_E118ED:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E118F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E118F0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0xE21CF0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E11917;
    goto L_E118FE;
L_E118FE:
    { uint32_t v_ = 0xE21CF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11908u; SPILL(); f_E18560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E11917;
    goto L_E1190D;
L_E1190D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE21CF0u)); esp -= 4; M32(esp) = 0xE11916u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E11917:
    esp -= 4; M32(esp) = 0xE1191Cu; SPILL(); f_E134CD(c); RELOAD();
    { uint32_t v_ = 0xE20268u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20254u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1192Bu; SPILL(); f_E118CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E11985;
    goto L_E11931;
L_E11931:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE184A9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1193Du; SPILL(); f_E11272(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xE20224u);
    esi = (uint32_t)((uint32_t)0xE20250u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_E1195D;
    goto L_E1194E;
L_E1194E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E11956;
    goto L_E11954;
L_E11954:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE11956u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E11956:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_E1194E;
    goto L_E1195D;
L_E1195D:
    (void)sub32(TL32((uint32_t)(0xE2BE3Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_E11983;
    goto L_E11968;
L_E11968:
    { uint32_t v_ = 0xE2BE3Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11972u; SPILL(); f_E18560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E11983;
    goto L_E11977;
L_E11977:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2BE3Cu)); esp -= 4; M32(esp) = 0xE11983u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E11983:
    eax = (uint32_t)(logic32(0, &f));
L_E11985:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E11987(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E11987:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24600u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11993u; SPILL(); f_E13F70(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1199Au; SPILL(); f_E13F34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(0xE2B074u)), eax, &f);
    if (f.zf) goto L_E11A86;
    goto L_E119AE;
L_E119AE:
    TS32((uint32_t)(0xE2B070u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(0xE2B06Cu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E11A65;
    goto L_E119C5;
L_E119C5:
    { uint32_t v_ = TL32((uint32_t)(0xE2BE34u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xE20104u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE119D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E11A44;
    goto L_E119DC;
L_E119DC:
    { uint32_t v_ = TL32((uint32_t)(0xE2BE30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE119E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_E119EF:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_E11A44;
    goto L_E119F9;
L_E119F9:
    esp -= 4; M32(esp) = 0xE119FEu; SPILL(); f_E17A45(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_E119EF;
    goto L_E11A02;
L_E11A02:
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_E11A44;
    goto L_E11A06;
L_E11A06:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE11A0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE11A11u; SPILL(); f_E17A45(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE11A15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0xE2BE34u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE11A1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(0xE2BE30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE11A27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ebx, &f);
    if (!f.zf) goto L_E11A31;
    goto L_E11A2C;
L_E11A2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), eax, &f);
    if (f.zf) goto L_E11A3F;
    goto L_E11A31;
L_E11A31:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
L_E11A3F:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    goto L_E119EF;
L_E11A44:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0xE2026Cu));
L_E11A4B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0xE20278u, &f);
    if (!f.cf) goto L_E11A65;
    goto L_E11A54;
L_E11A54:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E11A5F;
    goto L_E11A5D;
L_E11A5D:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE11A5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E11A5F:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x4u, &f)));
    goto L_E11A4B;
L_E11A65:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0xE2027Cu));
L_E11A6C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0xE20280u, &f);
    if (!f.cf) goto L_E11A86;
    goto L_E11A75;
L_E11A75:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E11A80;
    goto L_E11A7E;
L_E11A7E:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE11A80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E11A80:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f)));
    goto L_E11A6C;
L_E11A86:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE11A92u; SPILL(); f_E11AB2(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E11AC1;
    goto L_E11A98;
L_E11A98:
    TS32((uint32_t)(0xE2B074u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11AA9u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11AB2u; SPILL(); f_E1186F(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E11AC0;
    goto L_E11AB8;
L_E11AB8:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE11ABFu; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E11AC0:
    esp += 4; SPILL(); return;
L_E11AC1:
    esp -= 4; M32(esp) = 0xE11AC6u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}


#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_501130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_501130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x11Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(eax);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB8u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC8u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD8u), &c->xmm[0], 16);
    M64((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].q[0];
L_501193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFB8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFB8u)), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501193;
    goto L_5011A1;
L_5011A1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), edi, &f);
    if (!f.zf) goto L_5011C3;
    goto L_5011A6;
L_5011A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_5011B0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5011BFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5011C3:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)0x1u);
L_5011D0:
    (void)sub32(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5011DD;
    goto L_5011D7;
L_5011D7:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_5011D0;
    goto L_5011DD;
L_5011DD:
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)0xFu);
    if (f.cf) { eax = (uint32_t)(ecx); }
L_5011F0:
    (void)sub32(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5011FC;
    goto L_5011F7;
L_5011F7:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5011F0;
    goto L_5011FC;
L_5011FC:
    (void)sub32(eax, edx, &f);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(edx);
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(edx); }
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(eax);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_501237;
    goto L_501220;
L_501220:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFB8u)), &f));
    if (f.sf) goto L_501490;
    goto L_50122A;
L_50122A:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_501220;
    goto L_501237;
L_501237:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
    ebx = (uint32_t)((uint32_t)(edx*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + ebx + 0xFFFFFFB8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(ecx);
    if (f.sf) goto L_501490;
    goto L_50125C;
L_50125C:
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + ebx + 0xFFFFFFB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_501284;
    goto L_50126F;
L_50126F:
    eax = (uint32_t)(logic32(0, &f));
L_501271:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + eax + 0xFFFFFFBCu)), &f));
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + eax + 0xFFFFFF7Cu)) = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501271;
    goto L_501284;
L_501284:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    ecx = (uint32_t)(logic32(0, &f));
L_501290:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5012AB;
    goto L_501299;
L_501299:
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFF78u)));
    TS32((uint32_t)(ebx + eax*4), (uint32_t)(ecx));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFF78u)) = (uint32_t)(eax);
L_5012AB:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_501290;
    goto L_5012B0;
L_5012B0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + ebx + 0xFFFFFF78u)));
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    ebx = (uint32_t)(neg32(ebx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(edi);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF14u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_501639;
    goto L_501316;
L_501316:
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFB8u));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
L_501332:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    if (f.zf) goto L_50161F;
    goto L_50134E;
L_50134E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
L_501360:
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + edx));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF34u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_5014CF;
    goto L_50137C;
L_50137C:
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edi = (uint32_t)(ebx);
L_501380:
    edi = (uint32_t)(add32(edi, edx, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(edi);
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(ecx);
    (void)sub32(edi, edx, &f);
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)(ebx);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(edx); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEF0u)), &f);
    if ((f.cf || f.zf)) goto L_5013EA;
    goto L_5013BD;
L_5013BD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF20u)), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_5013EA;
    goto L_5013D2;
L_5013D2:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_5013EA;
    goto L_5013D7;
L_5013D7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_5013EA;
    goto L_5013E3;
L_5013E3:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_5013D7;
    goto L_5013EA;
L_5013EA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(ecx, (uint32_t)0x5A0u, &f);
    if ((!f.cf && !f.zf)) goto L_501490;
    goto L_50140A;
L_50140A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    edi = (uint32_t)((uint32_t)(edi + eax*8));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF3Cu)) = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5014A6;
    goto L_501438;
L_501438:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFF78u)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    M8((uint32_t)(ebp + 0xFFFFFF08u)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    M8((uint32_t)(ebp + 0xFFFFFF09u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF38u)));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x3u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    TS32((uint32_t)(ecx + edx*8), (uint32_t)(eax));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(edi);
    goto L_5014AE;
L_501490:
    eax = (uint32_t)((uint32_t)0xFFFFFFFDu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5014A2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5014A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_5014AE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    eax = (uint32_t)((uint32_t)(ebx + edx));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF34u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_501380;
    goto L_5014C9;
L_5014C9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
L_5014CF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M8((uint32_t)(ebp + 0xFFFFFF09u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_501501;
    goto L_5014F8;
L_5014F8:
    M8((uint32_t)(ebp + 0xFFFFFF08u)) = (uint8_t)((uint8_t)0xC0u);
    goto L_501547;
L_501501:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_501524;
    goto L_501510;
L_501510:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xA0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x60u, &f));
    M8((uint32_t)(ebp + 0xFFFFFF08u)) = (uint8_t)(((uint8_t)eax));
    goto L_501540;
L_501524:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x50u, &f));
    M8((uint32_t)(ebp + 0xFFFFFF08u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(ecx);
L_501540:
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF30u)), (uint32_t)0x4u, &f));
L_501547:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_501596;
    goto L_50155C;
L_50155C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
L_501570:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    edi = (uint32_t)((uint32_t)(edx*8));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_501570;
    goto L_50158A;
L_50158A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
L_501596:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(edi & eax), &f);
    if (f.zf) goto L_5015B8;
    goto L_5015AA;
L_5015AA:
L_5015B0:
    edi = (uint32_t)(logic32((uint32_t)(edi ^ eax), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(edi & eax), &f);
    if (!f.zf) goto L_5015B0;
    goto L_5015B8;
L_5015B8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ eax), &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + ecx*4 + 0xFFFFFF78u)), &f);
    if (f.zf) goto L_50160B;
    goto L_5015E1;
L_5015E1:
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + ecx*4 + 0xFFFFFF78u)), &f);
    if (!f.zf) goto L_5015E1;
    goto L_501605;
L_501605:
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)(ebx);
L_50160B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_501360;
    goto L_501619;
L_501619:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
L_50161F:
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF14u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_501332;
    goto L_501639;
L_501639:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5011B0;
    goto L_501646;
L_501646:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF14u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_5011B0;
    goto L_501653;
L_501653:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0xFFFFFFFBu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x501665u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_501670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_501670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50169Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_5016AD;
    goto L_5016A3;
L_5016A3:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5016AD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C4E20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C4D18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5016D4u; SPILL(); f_501130(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_50176E;
    goto L_5016E1;
L_5016E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (f.zf) goto L_501781;
    goto L_5016EC;
L_5016EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = 0x5C4DA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C4CA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x501716u; SPILL(); f_501130(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_501744;
    goto L_50171F;
L_50171F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (!f.zf) goto L_50172F;
    goto L_501726;
L_501726:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x101u, &f);
    if ((!f.cf && !f.zf)) goto L_501765;
    goto L_50172F;
L_50172F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x501738u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_501744:
    (void)sub32(edi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_501752;
    goto L_501749;
L_501749:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDF68u));
    goto L_50178D;
L_501752:
    (void)sub32(edi, (uint32_t)0xFFFFFFFBu, &f);
    if (!f.zf) goto L_501760;
    goto L_501757;
L_501757:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDFB0u));
    goto L_501788;
L_501760:
    (void)sub32(edi, (uint32_t)0xFFFFFFFCu, &f);
    if (f.zf) goto L_50178D;
    goto L_501765;
L_501765:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDFCCu));
    goto L_501788;
L_50176E:
    (void)sub32(edi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_50177C;
    goto L_501773;
L_501773:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDF24u));
    goto L_50178D;
L_50177C:
    (void)sub32(edi, (uint32_t)0xFFFFFFFCu, &f);
    if (f.zf) goto L_50178D;
    goto L_501781;
L_501781:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDF48u));
L_501788:
    edi = (uint32_t)((uint32_t)0xFFFFFFFDu);
L_50178D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x501796u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5017B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5017B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_5017D3;
    goto L_5017D0;
L_5017D0:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
L_5017D3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(TL32((uint32_t)(eax + 0x10u))); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5017F1;
    goto L_5017E3;
L_5017E3:
    (void)sub32(edx, (uint32_t)0xFFFFFFFBu, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) { edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u))); }
L_5017F1:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x14u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_501817;
    goto L_501801;
L_501801:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x501808u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_501817:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50181Fu; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_5018A0;
    goto L_501833;
L_501833:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    (void)sub32(TL32((uint32_t)(edi + 0x34u)), eax, &f);
    if (!f.zf) goto L_50183E;
    goto L_50183B;
L_50183B:
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(esi));
L_50183E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(ebx, edx, &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(edx); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_501869;
    goto L_501852;
L_501852:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFBu, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) { edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u))); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
L_501869:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x14u)), ebx, &f)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50188E;
    goto L_501878;
L_501878:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50187Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_50188E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x501896u; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esi = (uint32_t)(add32(esi, ebx, &f));
L_5018A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5018C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5018C0:
    eax = (uint32_t)((uint32_t)(ecx + 0x8Cu));
    TS32((uint32_t)(ecx + 0xB18u), (uint32_t)((uint32_t)0x65A1E4u));
    TS32((uint32_t)(ecx + 0xB10u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx + 0x980u));
    TS32((uint32_t)(ecx + 0xB1Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx + 0xA74u));
    TS32((uint32_t)(ecx + 0xB28u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xB24u), (uint32_t)((uint32_t)0x65B30Cu));
    TS32((uint32_t)(ecx + 0xB30u), (uint32_t)((uint32_t)0x65B2F8u));
    TS16((uint32_t)(ecx + 0x16B0u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ecx + 0x16B4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x16ACu), (uint32_t)((uint32_t)0x8u));
    goto L_501920;
L_501920:
    eax = (uint32_t)((uint32_t)(ecx + 0x8Cu));
    edx = (uint32_t)((uint32_t)0x11Eu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_501930:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    TS16((uint32_t)(eax + 0xFFFFFFFCu), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501930;
    goto L_50193E;
L_50193E:
    eax = (uint32_t)((uint32_t)(ecx + 0x980u));
    edx = (uint32_t)((uint32_t)0x1Eu);
L_501950:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    TS16((uint32_t)(eax + 0xFFFFFFFCu), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501950;
    goto L_50195E;
L_50195E:
    eax = (uint32_t)((uint32_t)(ecx + 0xA74u));
    edx = (uint32_t)((uint32_t)0x13u);
L_501970:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    TS16((uint32_t)(eax + 0xFFFFFFFCu), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501970;
    goto L_50197E;
L_50197E:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx + 0x16A4u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x16A0u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x16A8u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x1698u), (uint32_t)(esi));
    TS16((uint32_t)(ecx + 0x48Cu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_501920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_501920:
    eax = (uint32_t)((uint32_t)(ecx + 0x8Cu));
    edx = (uint32_t)((uint32_t)0x11Eu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_501930:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    TS16((uint32_t)(eax + 0xFFFFFFFCu), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501930;
    goto L_50193E;
L_50193E:
    eax = (uint32_t)((uint32_t)(ecx + 0x980u));
    edx = (uint32_t)((uint32_t)0x1Eu);
L_501950:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    TS16((uint32_t)(eax + 0xFFFFFFFCu), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501950;
    goto L_50195E;
L_50195E:
    eax = (uint32_t)((uint32_t)(ecx + 0xA74u));
    edx = (uint32_t)((uint32_t)0x13u);
L_501970:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    TS16((uint32_t)(eax + 0xFFFFFFFCu), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501970;
    goto L_50197E;
L_50197E:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx + 0x16A4u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x16A0u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x16A8u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x1698u), (uint32_t)(esi));
    TS16((uint32_t)(ecx + 0x48Cu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5019B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5019B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1448u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edi = (uint32_t)(TL32((uint32_t)(ecx + ebx*4 + 0xB54u)));
    esi = (uint32_t)((uint32_t)(ebx + ebx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_501A6B;
    goto L_5019DA;
L_5019DA:
    edx = (uint32_t)((uint32_t)(edx + edi*4));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_5019E0:
    if ((f.sf == f.of)) goto L_501A24;
    goto L_5019E2;
L_5019E2:
    edi = (uint32_t)(TL32((uint32_t)(ecx + esi*4 + 0xB58u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*4 + 0xB54u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edi*4)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL16((uint32_t)(edi + edx*4)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + esi*4 + 0xB58u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_501A23;
    goto L_501A0A;
L_501A0A:
    if (!f.zf) goto L_501A24;
    goto L_501A0C;
L_501A0C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*4 + 0xB54u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + ecx + 0x1450u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + ecx + 0x1450u)), &f);
    if ((!f.cf && !f.zf)) goto L_501A24;
    goto L_501A23;
L_501A23:
    esi = (uint32_t)(inc32(esi, &f));
L_501A24:
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*4 + 0xB54u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edi = (uint32_t)(TL16((uint32_t)(edi + edx*4)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (f.cf) goto L_501A79;
    goto L_501A3D;
L_501A3D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_501A52;
    goto L_501A42;
L_501A42:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + ecx + 0x1450u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + ecx + 0x1450u)), &f);
    if ((f.cf || f.zf)) goto L_501A6B;
    goto L_501A52;
L_501A52:
    TS32((uint32_t)(ecx + ebx*4 + 0xB54u), (uint32_t)(edx));
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1448u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_5019E0;
    goto L_501A6B;
L_501A6B:
    TS32((uint32_t)(ecx + ebx*4 + 0xB54u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_501A79:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + ebx*4 + 0xB54u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_501A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_501A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(ebx + 0xB34u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    memcpy(MEM + (uint32_t)(ebx + 0xB44u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0xB54u)));
    TS16((uint32_t)(ecx + eax*4 + 0x2u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x144Cu)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x23Du, &f);
    if ((f.sf == f.of)) goto L_501C96;
    goto L_501B01;
L_501B01:
    eax = (uint32_t)((uint32_t)0x23Du);
    ecx = (uint32_t)((uint32_t)(ebx + 0xB54u));
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_501B22:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(edi*4));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + eax*4 + 0x2u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_501B46;
    goto L_501B40;
L_501B40:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
L_501B46:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(esi + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_501BB4;
    goto L_501B59;
L_501B59:
    TS16((uint32_t)(ebx + ecx*2 + 0xB34u), (uint16_t)(inc16(TL16((uint32_t)(ebx + ecx*2 + 0xB34u)), &f)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if ((f.sf != f.of)) goto L_501B74;
    goto L_501B66;
L_501B66:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_501B76;
L_501B74:
    edi = (uint32_t)(logic32(0, &f));
L_501B76:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebx + 0x16A0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x16A0u)), eax, &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_501BB1;
    goto L_501B98;
L_501B98:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + esi + 0x2u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebx + 0x16A4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x16A4u)), eax, &f)));
L_501BB1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_501BB4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_501B22;
    goto L_501BC7;
L_501BC7:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_501C95;
    goto L_501BCF;
L_501BCF:
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x59Au, &f));
    edi = (uint32_t)((uint32_t)(ebx + esi*2));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
L_501BE1:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebx + 0xB34u));
    (void)sub16(TL16((uint32_t)(eax + ecx*2)), (uint16_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    if (!f.zf) goto L_501BFD;
    goto L_501BF3;
L_501BF3:
    eax = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_501BF3;
    goto L_501BFD;
L_501BFD:
    TS16((uint32_t)(ebx + ecx*2 + 0xB36u), (uint16_t)(add16(TL16((uint32_t)(ebx + ecx*2 + 0xB36u)), (uint16_t)0x2u, &f)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ebx + ecx*2 + 0xB34u), (uint16_t)(add16(TL16((uint32_t)(ebx + ecx*2 + 0xB34u)), ((uint16_t)eax), &f)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    TS16((uint32_t)(edi), (uint16_t)(add16(TL16((uint32_t)(edi)), ((uint16_t)eax), &f)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_501BE1;
    goto L_501C1D;
L_501C1D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_501C95;
    goto L_501C27;
L_501C27:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_501C8A;
    goto L_501C2E;
L_501C2E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)((uint32_t)(edx + 0x2D5u));
    edi = (uint32_t)((uint32_t)(ebx + edi*4));
L_501C40:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    edi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_501C80;
    goto L_501C4E;
L_501C4E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + ebx*4 + 0x2u)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_501C7C;
    goto L_501C5A;
L_501C5A:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + ebx*4)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ecx + 0x16A0u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x16A0u)), edx, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS16((uint32_t)(ecx + ebx*4 + 0x2u), (uint16_t)(((uint16_t)esi)));
L_501C7C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(dec32(eax, &f));
L_501C80:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_501C40;
    goto L_501C84;
L_501C84:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_501C8A:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501C27;
    goto L_501C95;
L_501C95:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_501C96:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_501CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_501CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_501CD0:
    eax = (uint32_t)((uint32_t)(ecx + esi*2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + eax + 0xFFFFFFDCu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), ((uint16_t)edi), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), ((uint16_t)eax), &f));
    edi = (uint32_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + esi*2 + 0xFFFFFFDCu)) = (uint16_t)(((uint16_t)edi));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0xFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_501CD0;
    goto L_501CEC;
L_501CEC:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_501D2E;
    goto L_501CF2;
L_501CF2:
    eax = (uint32_t)(edx);
L_501CF4:
    edx = (uint32_t)(TL16((uint32_t)(ebx + edi*4 + 0x2u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_501D29;
    goto L_501CFD;
L_501CFD:
    eax = (uint32_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
L_501D10:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_501D10;
    goto L_501D20;
L_501D20:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    TS16((uint32_t)(ebx + edi*4), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_501D29:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_501CF4;
    goto L_501D2E;
L_501D2E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x501D3Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_501D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_501D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x1448u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x144Cu), (uint32_t)((uint32_t)0x23Du));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_501DB5;
    goto L_501D80;
L_501D80:
    (void)sub16(TL16((uint32_t)(ebx + ecx*4)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_501DA6;
    goto L_501D87;
L_501D87:
    TS32((uint32_t)(esi + 0x1448u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1448u)), &f)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1448u)));
    TS32((uint32_t)(esi + eax*4 + 0xB54u), (uint32_t)(ecx));
    TS8((uint32_t)(ecx + esi + 0x1450u), (uint8_t)((uint8_t)0x0u));
    goto L_501DAD;
L_501DA6:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)eax)));
L_501DAD:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_501D80;
    goto L_501DB2;
L_501DB2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_501DB5:
    (void)sub32(TL32((uint32_t)(esi + 0x1448u)), (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_501E12;
    goto L_501DBE;
L_501DBE:
    edi = (uint32_t)((uint32_t)0x1u);
L_501DC3:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_501DCD;
    goto L_501DC8;
L_501DC8:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(edx);
    goto L_501DCF;
L_501DCD:
    ecx = (uint32_t)(logic32(0, &f));
L_501DCF:
    TS32((uint32_t)(esi + 0x1448u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1448u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1448u)));
    TS32((uint32_t)(esi + eax*4 + 0xB54u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS16((uint32_t)(ebx + ecx*4), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(esi + ecx + 0x1450u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x16A0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x16A0u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_501E06;
    goto L_501DFB;
L_501DFB:
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*4 + 0x2u)));
    TS32((uint32_t)(esi + 0x16A4u), (uint32_t)(sub32(TL32((uint32_t)(esi + 0x16A4u)), eax, &f)));
L_501E06:
    (void)sub32(TL32((uint32_t)(esi + 0x1448u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_501DC3;
    goto L_501E0F;
L_501E0F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_501E12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1448u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_501E50;
    goto L_501E2A;
L_501E2A:
L_501E30:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x501E3Au; SPILL(); f_5019B0(c); RELOAD();
    edi = (uint32_t)(dec32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_501E30;
    goto L_501E43;
L_501E43:
L_501E50:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1448u)));
    edx = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xB58u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xB54u)));
    TS32((uint32_t)(esi + 0xB58u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1448u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1448u)), &f)));
    esp -= 4; M32(esp) = 0x501E7Au; SPILL(); f_5019B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB58u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x144Cu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x144Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + eax*4 + 0xB54u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x144Cu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x144Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144Cu)));
    TS32((uint32_t)(esi + eax*4 + 0xB54u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(ebx + ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), TL16((uint32_t)(ebx + edi*4)), &f));
    TS16((uint32_t)(ebx + edx*4), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi + 0x1450u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x1450u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    eax = (uint32_t)(((uint8_t)eax));
    if (!f.cf) goto L_501ED5;
    goto L_501ED2;
L_501ED2:
    eax = (uint32_t)(((uint8_t)ecx));
L_501ED5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    TS8((uint32_t)(esi + edx + 0x1450u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(((uint16_t)edx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x2u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(ebx + edi*4 + 0x2u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0xB58u), (uint32_t)(edx));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x501F02u; SPILL(); f_5019B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1448u)), (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_501E50;
    goto L_501F12;
L_501F12:
    TS32((uint32_t)(esi + 0x144Cu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x144Cu)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x144Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB58u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + edi*4 + 0xB54u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x501F33u; SPILL(); f_501A90(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xB34u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x501F44u; SPILL(); f_501CA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_501F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_501F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    TS16((uint32_t)(edi + eax*4 + 0x6u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    eax = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)((uint32_t)0x8Au);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    if ((f.sf != f.of)) goto L_502035;
    goto L_501F97;
L_501F97:
    edi = (uint32_t)(add32(edi, (uint32_t)0x6u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
L_501FA4:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    edi = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL16((uint32_t)(ebx)));
    (void)sub32(esi, edx, &f);
    if ((f.sf == f.of)) goto L_501FBE;
    goto L_501FBA;
L_501FBA:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_502027;
    goto L_501FBE;
L_501FBE:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_501FCC;
    goto L_501FC2;
L_501FC2:
    TS16((uint32_t)(ecx + edi*4 + 0xA74u), (uint16_t)(add16(TL16((uint32_t)(ecx + edi*4 + 0xA74u)), ((uint16_t)esi), &f)));
    goto L_501FFD;
L_501FCC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_501FE8;
    goto L_501FD2;
L_501FD2:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_501FDF;
    goto L_501FD7;
L_501FD7:
    TS16((uint32_t)(ecx + edi*4 + 0xA74u), (uint16_t)(inc16(TL16((uint32_t)(ecx + edi*4 + 0xA74u)), &f)));
L_501FDF:
    TS16((uint32_t)(ecx + 0xAB4u), (uint16_t)(inc16(TL16((uint32_t)(ecx + 0xAB4u)), &f)));
    goto L_501FFD;
L_501FE8:
    (void)sub32(esi, (uint32_t)0xAu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_501FF6;
    goto L_501FED;
L_501FED:
    TS16((uint32_t)(ecx + 0xAB8u), (uint16_t)(inc16(TL16((uint32_t)(ecx + 0xAB8u)), &f)));
    goto L_501FFD;
L_501FF6:
    TS16((uint32_t)(ecx + 0xABCu), (uint16_t)(inc16(TL16((uint32_t)(ecx + 0xABCu)), &f)));
L_501FFD:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_502010;
    goto L_502006;
L_502006:
    edx = (uint32_t)((uint32_t)0x8Au);
    eax = (uint32_t)((uint32_t)(esi + 0x3u));
    goto L_502027;
L_502010:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ebx, &f);
    if (!f.zf) goto L_50201F;
    goto L_502015;
L_502015:
    edx = (uint32_t)((uint32_t)0x6u);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    goto L_502027;
L_50201F:
    edx = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
L_502027:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_501FA4;
    goto L_502035;
L_502035:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50201A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_50201A;
L_501FA4:
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ebx));
    edi = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ebx));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL16((uint32_t)(ebx)));
    (void)sub32(esi, edx, &f);
    if ((f.sf == f.of)) goto L_501FBE;
    goto L_501FBA;
L_501FBA:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_502027;
    goto L_501FBE;
L_501FBE:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_501FCC;
    goto L_501FC2;
L_501FC2:
    TS16((uint32_t)(ecx + edi*4 + 0xA74u), (uint16_t)(add16(TL16((uint32_t)(ecx + edi*4 + 0xA74u)), ((uint16_t)esi), &f)));
    goto L_501FFD;
L_501FCC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_501FE8;
    goto L_501FD2;
L_501FD2:
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_501FDF;
    goto L_501FD7;
L_501FD7:
    TS16((uint32_t)(ecx + edi*4 + 0xA74u), (uint16_t)(inc16(TL16((uint32_t)(ecx + edi*4 + 0xA74u)), &f)));
L_501FDF:
    TS16((uint32_t)(ecx + 0xAB4u), (uint16_t)(inc16(TL16((uint32_t)(ecx + 0xAB4u)), &f)));
    goto L_501FFD;
L_501FE8:
    (void)sub32(esi, (uint32_t)0xAu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_501FF6;
    goto L_501FED;
L_501FED:
    TS16((uint32_t)(ecx + 0xAB8u), (uint16_t)(inc16(TL16((uint32_t)(ecx + 0xAB8u)), &f)));
    goto L_501FFD;
L_501FF6:
    TS16((uint32_t)(ecx + 0xABCu), (uint16_t)(inc16(TL16((uint32_t)(ecx + 0xABCu)), &f)));
L_501FFD:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_502010;
    goto L_502006;
L_502006:
    edx = (uint32_t)((uint32_t)0x8Au);
    eax = (uint32_t)((uint32_t)(esi + 0x3u));
    goto L_502027;
L_502010:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFECu)), ebx, &f);
    if (!f.zf) goto L_50201F;
    goto L_502015;
L_502015:
    edx = (uint32_t)((uint32_t)0x6u);
L_50201A:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    goto L_502027;
L_50201F:
    edx = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
L_502027:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_501FA4;
    goto L_502035;
L_502035:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_502040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_502040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x7u);
    esi = (uint32_t)((uint32_t)0x8Au);
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_502547;
    goto L_50207C;
L_50207C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x6u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
L_502090:
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    (void)sub32(ebx, esi, &f);
    if ((f.sf == f.of)) goto L_5020B4;
    goto L_5020AC;
L_5020AC:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_502539;
    goto L_5020B4;
L_5020B4:
    (void)sub32(ebx, ecx, &f);
    if ((f.sf == f.of)) goto L_502162;
    goto L_5020BC;
L_5020BC:
L_5020C0:
    esi = (uint32_t)(TL16((uint32_t)(eax + edi*4 + 0xA76u)));
    edx = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_50213A;
    goto L_5020DC;
L_5020DC:
    edi = (uint32_t)(TL16((uint32_t)(eax + edi*4 + 0xA74u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_502154;
L_50213A:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + edi*4 + 0xA74u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502154:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5020C0;
    goto L_50215D;
L_50215D:
    goto L_502509;
L_502162:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_502309;
    goto L_50216C;
L_50216C:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_502207;
    goto L_502175;
L_502175:
    esi = (uint32_t)(TL16((uint32_t)(eax + edi*4 + 0xA76u)));
    edx = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_5021EC;
    goto L_502191;
L_502191:
    edi = (uint32_t)(TL16((uint32_t)(eax + edi*4 + 0xA74u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_502206;
L_5021EC:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + edi*4 + 0xA74u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502206:
    ebx = (uint32_t)(dec32(ebx, &f));
L_502207:
    esi = (uint32_t)(TL16((uint32_t)(eax + 0xAB6u)));
    edx = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_50227C;
    goto L_502222;
L_502222:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0xAB4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_502295;
L_50227C:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xAB4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502295:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    (void)sub32(ecx, (uint32_t)0xEu, &f);
    if ((f.zf || f.sf != f.of)) goto L_5022F4;
    goto L_5022A0;
L_5022A0:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), (uint32_t)0xFFFFFFF2u, &f)));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    goto L_502509;
L_5022F4:
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_502503;
L_502309:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)((uint32_t)0x10u);
    (void)sub32(ebx, (uint32_t)0xAu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_502414;
    goto L_50231D;
L_50231D:
    esi = (uint32_t)(TL16((uint32_t)(eax + 0xABAu)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_502387;
    goto L_50232D;
L_50232D:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0xAB8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_5023A0;
L_502387:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xAB8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_5023A0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_5023FF;
    goto L_5023AB;
L_5023AB:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), (uint32_t)0xFFFFFFF3u, &f)));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    goto L_502509;
L_5023FF:
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    goto L_502503;
L_502414:
    esi = (uint32_t)(TL16((uint32_t)(eax + 0xABEu)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_50247E;
    goto L_502424;
L_502424:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0xABCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_502497;
L_50247E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xABCu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502497:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5024F3;
    goto L_5024A2;
L_5024A2:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFF5u));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), (uint32_t)0xFFFFFFF7u, &f)));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    goto L_502509;
L_5024F3:
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFF5u));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
L_502503:
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502509:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_502522;
    goto L_502518;
L_502518:
    esi = (uint32_t)((uint32_t)0x8Au);
    ecx = (uint32_t)((uint32_t)(ebx + 0x3u));
    goto L_502539;
L_502522:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), edx, &f);
    if (!f.zf) goto L_502531;
    goto L_502527;
L_502527:
    esi = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    goto L_502539;
L_502531:
    esi = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
L_502539:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_502090;
    goto L_502547;
L_502547:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_502550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_502550:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x8Cu));
    esp -= 4; M32(esp) = 0x502564u; SPILL(); f_501F50(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB20u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x980u));
    esp -= 4; M32(esp) = 0x502575u; SPILL(); f_501F50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0xB28u));
    esp -= 4; M32(esp) = 0x502583u; SPILL(); f_501D40(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x12u);
L_502590:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x5C4D94u)));
    (void)sub16(TL16((uint32_t)(esi + ecx*4 + 0xA76u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_50261A;
    goto L_5025A2;
L_5025A2:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x5C4D93u)));
    (void)sub16(TL16((uint32_t)(esi + ecx*4 + 0xA76u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_502619;
    goto L_5025B4;
L_5025B4:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x5C4D92u)));
    (void)sub16(TL16((uint32_t)(esi + ecx*4 + 0xA76u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_502605;
    goto L_5025C6;
L_5025C6:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x5C4D91u)));
    (void)sub16(TL16((uint32_t)(esi + ecx*4 + 0xA76u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_5025F1;
    goto L_5025D8;
L_5025D8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_502590;
    goto L_5025E0;
L_5025E0:
    ecx = (uint32_t)((uint32_t)(eax*2 + 0x11u));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x16A0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16A0u)), ecx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5025F1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(eax*2 + 0x11u));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x16A0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16A0u)), ecx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_502605:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(eax*2 + 0x11u));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x16A0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16A0u)), ecx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_502619:
    eax = (uint32_t)(dec32(eax, &f));
L_50261A:
    ecx = (uint32_t)((uint32_t)(eax*2 + 0x11u));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x16A0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16A0u)), ecx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_502630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_502630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((f.zf || f.sf != f.of)) goto L_50269D;
    goto L_502649;
L_502649:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFEFFu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(esi + 0x16B4u)), &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16B4u)), (uint32_t)0xFFFFFFF5u, &f)));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    goto L_5026B5;
L_50269D:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFEFFu, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
L_5026B5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((f.zf || f.sf != f.of)) goto L_502712;
    goto L_5026C0;
L_5026C0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(esi + 0x16B4u)), &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16B4u)), (uint32_t)0xFFFFFFF5u, &f)));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    goto L_502729;
L_502712:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
L_502729:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    (void)sub32(ecx, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_502788;
    goto L_502734;
L_502734:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFCu, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(esi + 0x16B4u)), &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16B4u)), (uint32_t)0xFFFFFFF4u, &f)));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    goto L_5027A1;
L_502788:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
L_5027A1:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_50283D;
    goto L_5027AC;
L_5027AC:
L_5027B0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x5C4D94u)));
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_502818;
    goto L_5027C2;
L_5027C2:
    edi = (uint32_t)(TL16((uint32_t)(esi + eax*4 + 0xA76u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(esi + 0x16B4u)), &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16B4u)), (uint32_t)0xFFFFFFF3u, &f)));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    goto L_502833;
L_502818:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + eax*4 + 0xA76u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
L_502833:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_5027B0;
    goto L_50283D;
L_50283D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(esi + 0x8Cu));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50284Fu; SPILL(); f_502040(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(esi + 0x980u));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x502861u; SPILL(); f_502040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_502870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_502870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x16B4u)));
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_5028E9;
    goto L_502884;
L_502884:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS16((uint32_t)(edi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(edi + 0x16B4u)), &f));
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    TS32((uint32_t)(edi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x16B4u)), (uint32_t)0xFFFFFFF3u, &f)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), ((uint8_t)ecx), &f));
    TS16((uint32_t)(edi + 0x16B0u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5028E2u; SPILL(); f_5032C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5028E9:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(ebx);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(edi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x16B4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x50290Du; SPILL(); f_5032C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_502920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_502920:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_502983;
    goto L_502940;
L_502940:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(esi + 0x16B4u)), &f));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16B4u)), (uint32_t)0xFFFFFFF3u, &f)));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)eax)));
    goto L_50298C;
L_502983:
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
L_50298C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5029E6;
    goto L_5029A3;
L_5029A3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(esi + 0x16B4u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16B4u)), (uint32_t)0xFFFFFFF7u, &f)));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)eax)));
    goto L_5029EF;
L_5029E6:
    eax = (uint32_t)((uint32_t)(ecx + 0x7u));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
L_5029EF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5029F6u; SPILL(); f_5031E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x16ACu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf == f.of)) goto L_502AF1;
    goto L_502A10;
L_502A10:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_502A62;
    goto L_502A15;
L_502A15:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(esi + 0x16B4u)), &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16B4u)), (uint32_t)0xFFFFFFF3u, &f)));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    goto L_502A75;
L_502A62:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edi), ((uint8_t)ecx), &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)edi)), &f)));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
L_502A75:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((f.zf || f.sf != f.of)) goto L_502AE1;
    goto L_502A8C;
L_502A8C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(esi + 0x16B4u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16B4u)), (uint32_t)0xFFFFFFF7u, &f)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x502AD4u; SPILL(); f_5031E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x16ACu), (uint32_t)((uint32_t)0x7u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_502AE1:
    eax = (uint32_t)((uint32_t)(ecx + 0x7u));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x502AF1u; SPILL(); f_5031E0(c); RELOAD();
L_502AF1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x16ACu), (uint32_t)((uint32_t)0x7u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_502B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_502B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(edi + 0x7Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_502B70;
    goto L_502B1D;
L_502B1D:
    (void)sub8(TL8((uint32_t)(edi + 0x1Cu)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_502B28;
    goto L_502B23;
L_502B23:
    esp -= 4; M32(esp) = 0x502B28u; SPILL(); f_503110(c); RELOAD();
L_502B28:
    edx = (uint32_t)((uint32_t)(edi + 0xB10u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x502B35u; SPILL(); f_501D40(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi + 0xB1Cu));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x502B42u; SPILL(); f_501D40(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x502B49u; SPILL(); f_502550(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x16A0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x16A4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xAu, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xAu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    if ((!f.cf && !f.zf)) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_502B78;
L_502B70:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x5u));
    esi = (uint32_t)(edx);
L_502B78:
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    (void)sub32(eax, esi, &f);
    if ((!f.cf && !f.zf)) goto L_502B9A;
    goto L_502B7F;
L_502B7F:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_502B9A;
    goto L_502B83;
L_502B83:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x502B92u; SPILL(); f_502870(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_502CCE;
L_502B9A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x16B4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_502C30;
    goto L_502BAB;
L_502BAB:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_502C01;
    goto L_502BB0;
L_502BB0:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x2u));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS16((uint32_t)(edi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(edi + 0x16B4u)), &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(edi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x16B4u)), (uint32_t)0xFFFFFFF3u, &f)));
    TS16((uint32_t)(edi + 0x16B0u), (uint16_t)(((uint16_t)esi)));
    goto L_502C17;
L_502C01:
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(edi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    TS32((uint32_t)(edi + 0x16B4u), (uint32_t)(eax));
L_502C17:
    { uint32_t v_ = 0x5C50C8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C51B8u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x502C28u; SPILL(); f_502CF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_502CCE;
L_502C30:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_502C86;
    goto L_502C35;
L_502C35:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS16((uint32_t)(edi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(edi + 0x16B4u)), &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), ((uint8_t)ecx), &f));
    TS32((uint32_t)(edi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x16B4u)), (uint32_t)0xFFFFFFF3u, &f)));
    TS16((uint32_t)(edi + 0x16B0u), (uint16_t)(((uint16_t)esi)));
    goto L_502C9C;
L_502C86:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    TS16((uint32_t)(edi + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi + 0x16B0u)) | ((uint16_t)eax)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    TS32((uint32_t)(edi + 0x16B4u), (uint32_t)(eax));
L_502C9C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xB14u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB20u)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x502CB7u; SPILL(); f_502630(c); RELOAD();
    eax = (uint32_t)((uint32_t)(edi + 0x980u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8Cu));
    esp -= 4; M32(esp) = 0x502CCBu; SPILL(); f_502CF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_502CCE:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x502CD5u; SPILL(); f_501920(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_502CDE;
    goto L_502CD9;
L_502CD9:
    esp -= 4; M32(esp) = 0x502CDEu; SPILL(); f_503260(c); RELOAD();
L_502CDE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_502CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_502CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(TL32((uint32_t)(eax + 0x1698u)), edx, &f);
    if (f.zf) goto L_502DC8;
    goto L_502D11;
L_502D11:
L_502D20:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x169Cu)));
    ebx = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1690u)));
    edi = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_502E68;
    goto L_502D43;
L_502D43:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(esi);
    ebx = (uint32_t)(TL16((uint32_t)(ecx + edi*4 + 0x2u)));
    edi = (uint32_t)((uint32_t)(ecx + edi*4));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_502E4E;
    goto L_502D60;
L_502D60:
    edi = (uint32_t)(TL16((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFF0u));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
L_502DAB:
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
L_502DB1:
    esi = (uint32_t)((uint32_t)0x10u);
L_502DB6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x1698u)), &f);
    if (f.cf) goto L_502D20;
    goto L_502DC5;
L_502DC5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_502DC8:
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x402u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    esi = (uint32_t)(sub32(esi, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(ecx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_5030DA;
    goto L_502DE2;
L_502DE2:
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x400u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x402u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16ACu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_502E4E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
    goto L_502DB6;
L_502E68:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5C5638u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(edx + ecx*4 + 0x406u)));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    (void)sub32(ecx, edx, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if ((f.zf || f.sf != f.of)) goto L_502EF3;
    goto L_502E95;
L_502E95:
    edi = (uint32_t)(TL16((uint32_t)(esi + edx*4 + 0x404u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_502F0E;
L_502EF3:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + edx*4 + 0x404u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502F0E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C4F10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_502F9C;
    goto L_502F1F;
L_502F1F:
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ecx*4 + 0x5C5000u)), &f));
    edx = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_502F8A;
    goto L_502F37;
L_502F37:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_502F9C;
L_502F8A:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edi)), &f)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502F9C:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_502FAD;
    goto L_502FA5;
L_502FA5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x5C5738u)));
    goto L_502FB8;
L_502FAD:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5C5838u)));
L_502FB8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0x10u);
    esi = (uint32_t)(((uint8_t)ecx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(TL16((uint32_t)(edi + esi + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_503038;
    goto L_502FDE;
L_502FDE:
    edi = (uint32_t)(TL16((uint32_t)(edi + esi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_50304F;
L_503038:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_50304F:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x5C5140u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_502DB1;
    goto L_50305D;
L_50305D:
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi + 0x5C4F88u)), &f));
    esi = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, edi, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_5030C3;
    goto L_503076;
L_503076:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ebx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)ebx)));
    goto L_502DAB;
L_5030C3:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ebx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)ebx)), &f)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
    goto L_502DB6;
L_5030DA:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x400u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x402u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16ACu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50300C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_50300C;
L_502D20:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x169Cu)));
    ebx = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1690u)));
    edi = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_502E68;
    goto L_502D43;
L_502D43:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(esi);
    ebx = (uint32_t)(TL16((uint32_t)(ecx + edi*4 + 0x2u)));
    edi = (uint32_t)((uint32_t)(ecx + edi*4));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_502E4E;
    goto L_502D60;
L_502D60:
    edi = (uint32_t)(TL16((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFF0u));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
L_502DAB:
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
L_502DB1:
    esi = (uint32_t)((uint32_t)0x10u);
L_502DB6:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x1698u)), &f);
    if (f.cf) goto L_502D20;
    goto L_502DC5;
L_502DC5:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x402u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    esi = (uint32_t)(sub32(esi, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edi));
    (void)sub32(ecx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_5030DA;
    goto L_502DE2;
L_502DE2:
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x400u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x402u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16ACu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_502E4E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
    goto L_502DB6;
L_502E68:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5C5638u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(edx + ecx*4 + 0x406u)));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    (void)sub32(ecx, edx, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if ((f.zf || f.sf != f.of)) goto L_502EF3;
    goto L_502E95;
L_502E95:
    edi = (uint32_t)(TL16((uint32_t)(esi + edx*4 + 0x404u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_502F0E;
L_502EF3:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + edx*4 + 0x404u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502F0E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C4F10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_502F9C;
    goto L_502F1F;
L_502F1F:
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ecx*4 + 0x5C5000u)), &f));
    edx = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_502F8A;
    goto L_502F37;
L_502F37:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_502F9C;
L_502F8A:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edi)), &f)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502F9C:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_502FAD;
    goto L_502FA5;
L_502FA5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x5C5738u)));
    goto L_502FB8;
L_502FAD:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5C5838u)));
L_502FB8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0x10u);
    esi = (uint32_t)(((uint8_t)ecx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    ecx = (uint32_t)(TL16((uint32_t)(edi + esi + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_503038;
    goto L_502FDE;
L_502FDE:
    edi = (uint32_t)(TL16((uint32_t)(edi + esi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    { SPILL(); rt_call(c, 0x50300Fu); return; }
L_50300C:
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_50304F;
L_503038:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_50304F:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x5C5140u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_502DB1;
    goto L_50305D;
L_50305D:
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi + 0x5C4F88u)), &f));
    esi = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, edi, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_5030C3;
    goto L_503076;
L_503076:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ebx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)ebx)));
    goto L_502DAB;
L_5030C3:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ebx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)ebx)), &f)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
    goto L_502DB6;
L_5030DA:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x400u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x402u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16ACu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50306E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_50306E;
L_502D20:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x169Cu)));
    ebx = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1690u)));
    edi = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_502E68;
    goto L_502D43;
L_502D43:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(esi);
    ebx = (uint32_t)(TL16((uint32_t)(ecx + edi*4 + 0x2u)));
    edi = (uint32_t)((uint32_t)(ecx + edi*4));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_502E4E;
    goto L_502D60;
L_502D60:
    edi = (uint32_t)(TL16((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFF0u));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
L_502DAB:
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
L_502DB1:
    esi = (uint32_t)((uint32_t)0x10u);
L_502DB6:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x1698u)), &f);
    if (f.cf) goto L_502D20;
    goto L_502DC5;
L_502DC5:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x402u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    esi = (uint32_t)(sub32(esi, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edi));
    (void)sub32(ecx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_5030DA;
    goto L_502DE2;
L_502DE2:
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x400u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x402u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16ACu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_502E4E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
    goto L_502DB6;
L_502E68:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5C5638u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(edx + ecx*4 + 0x406u)));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    (void)sub32(ecx, edx, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if ((f.zf || f.sf != f.of)) goto L_502EF3;
    goto L_502E95;
L_502E95:
    edi = (uint32_t)(TL16((uint32_t)(esi + edx*4 + 0x404u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_502F0E;
L_502EF3:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + edx*4 + 0x404u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502F0E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C4F10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_502F9C;
    goto L_502F1F;
L_502F1F:
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ecx*4 + 0x5C5000u)), &f));
    edx = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_502F8A;
    goto L_502F37;
L_502F37:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_502F9C;
L_502F8A:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edi), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edi)), &f)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_502F9C:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_502FAD;
    goto L_502FA5;
L_502FA5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x5C5738u)));
    goto L_502FB8;
L_502FAD:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5C5838u)));
L_502FB8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0x10u);
    esi = (uint32_t)(((uint8_t)ecx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    ecx = (uint32_t)(TL16((uint32_t)(edi + esi + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_503038;
    goto L_502FDE;
L_502FDE:
    edi = (uint32_t)(TL16((uint32_t)(edi + esi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF0u, &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x16B4u)), ecx, &f)));
    goto L_50304F;
L_503038:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
L_50304F:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x5C5140u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_502DB1;
    goto L_50305D;
L_50305D:
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi + 0x5C4F88u)), &f));
    esi = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x16B4u)));
L_50306E:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, edi, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_5030C3;
    goto L_503076;
L_503076:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B0u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x16B1u)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x16B4u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x14u)), &f)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ebx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(((uint16_t)ebx)));
    goto L_502DAB;
L_5030C3:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ebx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)ebx)), &f)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
    goto L_502DB6;
L_5030DA:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x400u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    TS16((uint32_t)(eax + 0x16B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x16B0u)) | ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16B4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x402u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16ACu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xA0u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0xA4u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x9Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x98u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x94u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x90u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x8Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0xACu));
    edi = (uint32_t)((uint32_t)(edx + 0x3Cu));
L_503166:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(eax + 0x8u));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_503166;
    goto L_50317A;
L_50317A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x288u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x290u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(edx + 0x40u));
L_5031A0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x8u));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5031A0;
    goto L_5031B4;
L_5031B4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ebx, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.cf || f.zf));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0x1Cu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5031E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5031E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_503225;
    goto L_5031EE;
L_5031EE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503225:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_503251;
    goto L_50322A;
L_50322A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x16B4u)), (uint32_t)0xFFFFFFF8u, &f)));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)eax)));
L_503251:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503260:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x16B4u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.zf || f.sf != f.of)) goto L_503290;
    goto L_50326E;
L_50326E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B0u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16B1u)));
    goto L_5032A0;
L_503290:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_5032A6;
    goto L_503294;
L_503294:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x16B0u)));
L_5032A0:
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
L_5032A6:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x16B0u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x16B4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5032C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5032C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5032CFu; SPILL(); f_503260(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x16ACu), (uint32_t)((uint32_t)0x8u));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    ecx = (uint32_t)(~ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50333A;
    goto L_503323;
L_503323:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)((uint32_t)(edi + 0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFFu)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_503323;
    goto L_50333A;
L_50333A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x50337Cu; SPILL(); f_500CA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5033B9;
    goto L_503383;
L_503383:
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x50338Eu; SPILL(); f_500D80(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_5033AF;
    goto L_503398;
L_503398:
    esp -= 4; M32(esp) = 0x50339Du; SPILL(); f_500C50(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFFFFBu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) { esi = (uint32_t)(eax); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5033AF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5033B9u; SPILL(); f_500C50(c); RELOAD();
L_5033B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5033C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5033C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x5033D8u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_5033EE;
    goto L_5033E0;
L_5033E0:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5033EE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5033F4u; SPILL(); f_5759DF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esi = (uint32_t)(edx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503425u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_503439;
    goto L_50342D;
L_50342D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503439:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0xFFFFu);
    esp -= 4; M32(esp) = 0x503473u; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503482;
    goto L_50347A;
L_50347A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503482:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503489u; SPILL(); f_5759A9(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t v_ = 0x404u; esp -= 4; M32(esp) = v_; }
    if (f.cf) { edi = (uint32_t)(eax); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x65B324u)); esp -= 4; M32(esp) = 0x5034A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5034B2;
    goto L_5034AB;
L_5034AB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5034B2:
    ebx = (uint32_t)((uint32_t)0x4u);
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_50354B;
    goto L_5034BF;
L_5034BF:
    ecx = (uint32_t)((uint32_t)0x404u);
L_5034C4:
    eax = (uint32_t)((uint32_t)(ebx + 0x400u));
    (void)sub32(eax, edi, &f);
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(edi); }
    eax = (uint32_t)(sub32(eax, ebx, &f));
    edi = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0x404u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(ecx); }
    esp -= 4; M32(esp) = 0x5034EFu; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50354B;
    goto L_5034F6;
L_5034F6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503502u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_50354B;
    goto L_50350A;
L_50350A:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_50353B;
    goto L_503511;
L_503511:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + esi)), (uint8_t)0x50u, &f);
    if (!f.zf) goto L_50352D;
    goto L_503518;
L_503518:
    (void)sub8(TL8((uint32_t)(eax + esi + 0x1u)), (uint8_t)0x4Bu, &f);
    if (!f.zf) goto L_50352D;
    goto L_50351F;
L_50351F:
    (void)sub8(TL8((uint32_t)(eax + esi + 0x2u)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_50352D;
    goto L_503526;
L_503526:
    (void)sub8(TL8((uint32_t)(eax + esi + 0x3u)), (uint8_t)0x6u, &f);
    if (f.zf) goto L_503533;
    goto L_50352D;
L_50352D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_503511;
    goto L_503531;
L_503531:
    goto L_50353B;
L_503533:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_50354B;
    goto L_50353B;
L_50353B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)0x404u);
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_5034C4;
    goto L_50354B;
L_50354B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65B320u)); esp -= 4; M32(esp) = 0x503552u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C74ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50357Au; SPILL(); f_56869E(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5036C6;
    goto L_503587;
L_503587:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50358Eu; SPILL(); f_503450(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5036BD;
    goto L_503598;
L_503598:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5035A1u; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5036BE;
    goto L_5035AD;
L_5035AD:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5035BBu; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_5036BD;
    goto L_5035C7;
L_5035C7:
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5035D2u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5036BD;
    goto L_5035DA;
L_5035DA:
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5035E5u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5036BD;
    goto L_5035ED;
L_5035ED:
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5035F8u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5036BD;
    goto L_503600;
L_503600:
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50360Bu; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5036BD;
    goto L_503613;
L_503613:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x1Cu)), &f);
    if (!f.zf) goto L_5036BD;
    goto L_503621;
L_503621:
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5036BD;
    goto L_50362C;
L_50362C:
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5036BD;
    goto L_503637;
L_503637:
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x503642u; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5036BD;
    goto L_503646;
L_503646:
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x503651u; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5036BD;
    goto L_503655;
L_503655:
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x503660u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5036BD;
    goto L_503664;
L_503664:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(ecx + edx));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_5036BD;
    goto L_503673;
L_503673:
    eax = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0x94u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x65B324u)); esp -= 4; M32(esp) = 0x50369Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(esp + 0x1Cu));
    ecx = (uint32_t)((uint32_t)0x20u);
    edi = (uint32_t)(ebx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5036B4u; SPILL(); f_503A10(c); RELOAD();
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5036BD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_5036BE:
    esp -= 4; M32(esp) = 0x5036C3u; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5036C6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5036D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5036D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x9u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x7BCu, &f));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xBu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_50373E;
    goto L_503735;
L_503735:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Au));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50373E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50374Eu; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50375E;
    goto L_503755;
L_503755:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50375E:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50376Eu; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_503755;
    goto L_503776;
L_503776:
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x2014B50u, &f);
    if (f.zf) goto L_50378B;
    goto L_503780;
L_503780:
    eax = (uint32_t)((uint32_t)0xFFFFFF99u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50378B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0x503796u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_50379A;
L_50379A:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x24u));
    esp -= 4; M32(esp) = 0x5037A5u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_5037A9;
L_5037A9:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0x5037B4u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_5037B8;
L_5037B8:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0x5037C3u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_5037C7;
L_5037C7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    esp -= 4; M32(esp) = 0x5037D2u; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_5037DA;
L_5037DA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0x5037E7u; SPILL(); f_5036D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x34u));
    esp -= 4; M32(esp) = 0x5037F2u; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_5037FA;
L_5037FA:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    esp -= 4; M32(esp) = 0x503805u; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_50380D;
L_50380D:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    esp -= 4; M32(esp) = 0x503818u; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_503820;
L_503820:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    esp -= 4; M32(esp) = 0x50382Bu; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_503833;
L_503833:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    esp -= 4; M32(esp) = 0x50383Eu; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_503846;
L_503846:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x48u));
    esp -= 4; M32(esp) = 0x503851u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_503859;
L_503859:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0x503864u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_50386C;
L_50386C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0x503877u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_50387F;
L_50387F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0x50388Au; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_503892;
L_503892:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    esp -= 4; M32(esp) = 0x50389Du; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_5038A5;
L_5038A5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5038EB;
    goto L_5038B0;
L_5038B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_5038C2;
    goto L_5038B7;
L_5038B7:
    TS8((uint32_t)(edi + edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_5038C8;
L_5038C2:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_5038C8:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5038E7;
    goto L_5038CC;
L_5038CC:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5038E7;
    goto L_5038D0;
L_5038D0:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5038DBu; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_503755;
    goto L_5038E7;
L_5038E7:
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(esp + 0x14u)), &f));
L_5038EB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_503955;
    goto L_5038F2;
L_5038F2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    (void)sub32(eax, ecx, &f);
    if (f.cf) { ecx = (uint32_t)(eax); }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_503928;
    goto L_503906;
L_503906:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503910u; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_50391B;
L_50391B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_503928:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50394D;
    goto L_50392C;
L_50392C:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_50394D;
    goto L_503932;
L_503932:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50393Du; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_503755;
    goto L_503949;
L_503949:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
L_50394D:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x14u)), &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    goto L_503959;
L_503955:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x44u)), &f));
L_503959:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5039BE;
    goto L_503960;
L_503960:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_503975;
    goto L_50396B;
L_50396B:
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_503979;
L_503975:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_503979:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50399C;
    goto L_50397D;
L_50397D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503987u; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503755;
    goto L_503992;
L_503992:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_50399C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5039BE;
    goto L_5039A0;
L_5039A0:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5039BE;
    goto L_5039A4;
L_5039A4:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5039B2u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_503755;
    goto L_5039BE;
L_5039BE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5039F2;
    goto L_5039C6;
L_5039C6:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    memcpy(MEM + (uint32_t)(eax + 0x40u), &c->xmm[0], 16);
L_5039F2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5039FF;
    goto L_5039F9;
L_5039F9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_5039FF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503A10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_503A1E;
    goto L_503A17;
L_503A17:
    eax = (uint32_t)((uint32_t)0xFFFFFF9Au);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503A1E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x78u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x503A43u; SPILL(); f_503720(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x78u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503A94u; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503AA3;
    goto L_503A9B;
L_503A9B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503AA3:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503AB2u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_503A9B;
    goto L_503ABA;
L_503ABA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4034B50u, &f);
    if (f.zf) goto L_503ACD;
    goto L_503AC3;
L_503AC3:
    eax = (uint32_t)((uint32_t)0xFFFFFF99u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503ACD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503ADEu; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_503AEF;
    goto L_503AE6;
L_503AE6:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_503AFC;
L_503AEF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503AF5u; SPILL(); f_5759DF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503B50;
    goto L_503AFC;
L_503AFC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x503B06u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503B50;
    goto L_503B0A;
L_503B0A:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B14u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503B50;
    goto L_503B18;
L_503B18:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    if (!f.zf) goto L_503B29;
    goto L_503B20;
L_503B20:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503B34;
    goto L_503B24;
L_503B24:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_503B34;
    goto L_503B29;
L_503B29:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFF99u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503B34:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B3Eu; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503B50;
    goto L_503B42;
L_503B42:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B4Cu; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503B59;
    goto L_503B50;
L_503B50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503B59:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if (f.zf) goto L_503B6A;
    goto L_503B65;
L_503B65:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_503BB6;
    goto L_503B6A;
L_503B6A:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B74u; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503BD5;
    goto L_503B78;
L_503B78:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x40u)), &f);
    if (f.zf) goto L_503B85;
    goto L_503B80;
L_503B80:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_503BB6;
    goto L_503B85;
L_503B85:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B8Fu; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503BD5;
    goto L_503B93;
L_503B93:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x44u)), &f);
    if (f.zf) goto L_503BA0;
    goto L_503B9B;
L_503B9B:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_503BB6;
    goto L_503BA0;
L_503BA0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x503BAAu; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503BD5;
    goto L_503BAE;
L_503BAE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x48u)), &f);
    if (f.zf) goto L_503BC2;
    goto L_503BB6;
L_503BB6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFF99u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503BC2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), edi, &f)));
    esp -= 4; M32(esp) = 0x503BD1u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503BDF;
    goto L_503BD5;
L_503BD5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503BDF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Eu, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503ADB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503ADB:
    TS8((uint32_t)(edi), (uint8_t)(sbb8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0xF88310C4u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xF88310C4u)), ((uint8_t)eax), &f)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), TL8((uint32_t)(ebp + 0x9u)), &f)) << 8);
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    goto L_503AFC;
L_503AFC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x503B06u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503B50;
    goto L_503B0A;
L_503B0A:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B14u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503B50;
    goto L_503B18;
L_503B18:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    if (!f.zf) goto L_503B29;
    goto L_503B20;
L_503B20:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503B34;
    goto L_503B24;
L_503B24:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_503B34;
    goto L_503B29;
L_503B29:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFF99u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503B34:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B3Eu; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503B50;
    goto L_503B42;
L_503B42:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B4Cu; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503B59;
    goto L_503B50;
L_503B50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503B59:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if (f.zf) goto L_503B6A;
    goto L_503B65;
L_503B65:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_503BB6;
    goto L_503B6A;
L_503B6A:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B74u; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503BD5;
    goto L_503B78;
L_503B78:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x40u)), &f);
    if (f.zf) goto L_503B85;
    goto L_503B80;
L_503B80:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_503BB6;
    goto L_503B85;
L_503B85:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x503B8Fu; SPILL(); f_503410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503BD5;
    goto L_503B93;
L_503B93:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x44u)), &f);
    if (f.zf) goto L_503BA0;
    goto L_503B9B;
L_503B9B:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_503BB6;
    goto L_503BA0;
L_503BA0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x503BAAu; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503BD5;
    goto L_503BAE;
L_503BAE:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x48u)), &f);
    if (f.zf) goto L_503BC2;
    goto L_503BB6;
L_503BB6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFF99u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503BC2:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), edi, &f)));
    esp -= 4; M32(esp) = 0x503BD1u; SPILL(); f_5033C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503BDF;
    goto L_503BD5;
L_503BD5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503BDF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Eu, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_503C17;
    goto L_503C0D;
L_503C0D:
    eax = (uint32_t)((uint32_t)0xFFFFFF9Au);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503C17:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_503C0D;
    goto L_503C1D;
L_503C1D:
    (void)sub32(TL32((uint32_t)(edi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_503C28;
    goto L_503C23;
L_503C23:
    esp -= 4; M32(esp) = 0x503C28u; SPILL(); f_503E80(c); RELOAD();
L_503C28:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x503C3Au; SPILL(); f_503A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503C4B;
    goto L_503C41;
L_503C41:
    eax = (uint32_t)((uint32_t)0xFFFFFF99u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503C4B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65B324u)); esp -= 4; M32(esp) = 0x503C54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_503C66;
    goto L_503C5D;
L_503C5D:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF98u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503C66:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_503C9D;
    goto L_503C8D;
L_503C8D:
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_503C9D;
    goto L_503C92;
L_503C92:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFF99u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503C9D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_503CF9;
    goto L_503CC6;
L_503CC6:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0xFFFFFFF1u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x503CEBu; SPILL(); f_500CA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503CF9;
    goto L_503CF2;
L_503CF2:
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x1u));
L_503CF9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Eu, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x78u)), &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edx);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_503D55;
    goto L_503D49;
L_503D49:
    eax = (uint32_t)((uint32_t)0xFFFFFF9Au);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503D55:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_503D49;
    goto L_503D5C;
L_503D5C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_503D6C;
    goto L_503D63;
L_503D63:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503D6C:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x5Cu)), &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((!f.cf && !f.zf)) { ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu))); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    (void)sub32(ecx, ebx, &f);
    if ((f.cf || f.zf)) goto L_503E6D;
    goto L_503D81;
L_503D81:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_503DE5;
    goto L_503D87;
L_503D87:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503DE5;
    goto L_503D8E;
L_503D8E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)sub32(eax, edi, &f);
    if (f.cf) { edi = (uint32_t)(eax); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_503D63;
    goto L_503D9A;
L_503D9A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503DABu; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_503E63;
    goto L_503DB6;
L_503DB6:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503DC6u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_503E63;
    goto L_503DD2;
L_503DD2:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x3Cu)), edi, &f)));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(sub32(TL32((uint32_t)(esi + 0x58u)), edi, &f)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_503DE5:
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_503E16;
    goto L_503DEB;
L_503DEB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(eax);
    (void)sub32(ecx, eax, &f);
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x0u));
    if (f.cf) { edx = (uint32_t)(ecx); }
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(sub32(TL32((uint32_t)(esi + 0x5Cu)), edx, &f)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edx, &f)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_503E4C;
L_503E16:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    edx = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x503E26u; SPILL(); f_500D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x5Cu)), ecx, &f)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_503E6D;
    goto L_503E48;
L_503E48:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_503E5A;
    goto L_503E4C;
L_503E4C:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_503D81;
    goto L_503E56;
L_503E56:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_503E6D;
    goto L_503E5A;
L_503E5A:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503E63:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503E6D:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503E80:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_503E8C;
    goto L_503E87;
L_503E87:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Au));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503E8C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_503E9A;
    goto L_503E94;
L_503E94:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Au));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_503E9A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_503EAA;
    goto L_503EA0;
L_503EA0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65B320u)); esp -= 4; M32(esp) = 0x503EA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_503EAA:
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_503EBE;
    goto L_503EB6;
L_503EB6:
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x503EBEu; SPILL(); f_500C50(c); RELOAD();
L_503EBE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x65B320u)); esp -= 4; M32(esp) = 0x503ECCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0x10u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65B324u)); esp -= 4; M32(esp) = 0x503EF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x503EFEu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65B320u)); esp -= 4; M32(esp) = 0x503F1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x503F47u; SPILL(); f_437BD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503F50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x80u), &f)));
    esp -= 4; M32(esp) = 0x503F5Fu; SPILL(); f_516CA0(c); RELOAD();
    ecx = (uint32_t)(esi);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(esi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(esi + 0x60u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x70u)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x503F7Fu; SPILL(); f_516D40(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x20u)));
    TS16((uint32_t)(esi + 0x9Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x22u)));
    TS16((uint32_t)(esi + 0x9Eu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x24u)));
    TS16((uint32_t)(esi + 0xA0u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x2Cu)));
    TS16((uint32_t)(esi + 0xA8u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x26u)));
    TS16((uint32_t)(esi + 0xA2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x28u)));
    TS16((uint32_t)(esi + 0xA4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Au)));
    TS16((uint32_t)(esi + 0xA6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Eu)));
    TS16((uint32_t)(esi + 0xAAu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_503FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_503FE0:
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_503FEF;
    goto L_503FEB;
L_503FEB:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp += 4; SPILL(); return;
L_503FEF:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_503FF6;
    goto L_503FF4;
L_503FF4:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_503FF6:
    esp += 4; SPILL(); return;
}

void f_504000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_504000:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE07Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x84u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x504012u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE04Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x85u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504023u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE058u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x86u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504034u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE064u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x87u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504045u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE074u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504056u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE0B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x89u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504067u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE0BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504078u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE0CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504089u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE0D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50409Au; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE084u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5040ABu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE094u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5040BCu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE0A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5040CDu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE0A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5040DEu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x91u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5040EFu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE150u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x92u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504100u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE164u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x93u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504111u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x94u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504122u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE0F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x95u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504133u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x96u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504144u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x97u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504155u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE12Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504166u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE1C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x99u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504177u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE1D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504188u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE1E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504199u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5041AAu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE188u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5041BBu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE194u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5041CCu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE1A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5041DDu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE1B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5041EEu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE244u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5041FFu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE258u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504210u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE26Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504221u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504232u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE204u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504243u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504254u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE224u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504265u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE230u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504276u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE2BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504287u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE2D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504298u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE2E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xABu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5042A9u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE2F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5042BAu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE288u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xADu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5042CBu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE298u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5042DCu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE2A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5042EDu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE2B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5042FEu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE340u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50430Fu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE358u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504320u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE36Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504331u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE37Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504342u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE304u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504353u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE314u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504364u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE324u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504375u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE330u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504386u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE3D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504397u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE3E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5043A8u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE3F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5043B9u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE418u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5043CAu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE388u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5043DBu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE39Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5043ECu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE3ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5043FDu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE3BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50440Eu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE48Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50441Fu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE4A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504430u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE4C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504441u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE4E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504452u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE42Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504463u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE444u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504474u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE460u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504485u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE47Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504496u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE56Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5044A7u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE57Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5044B8u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE58Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5044C9u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE5A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5044DAu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE504u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5044EBu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5044FCu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE538u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50450Du; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE54Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50451Eu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE604u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50452Fu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504540u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE61Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504551u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE62Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504562u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504573u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE5CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504584u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE5DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504595u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE5F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5045A6u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE680u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5045B7u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE698u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5045C8u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE6ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5045D9u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE6BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5045EAu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE63Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5045FBu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE650u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50460Cu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE65Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50461Du; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE674u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50462Eu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE71Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50463Fu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE72Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504650u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE740u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504661u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE750u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504672u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE6C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504683u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE6DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504694u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE6F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5046A5u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE704u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5046B6u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CE760u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5046C7u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_53B280;
L_53B280:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D0274u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xECu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x53B292u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D025Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B2A3u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D02CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B2B4u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D02BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B2C5u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D02FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B2D6u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D02E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B2E7u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0298u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B2F8u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D028Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B309u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D02B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B31Au; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D02A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B32Bu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D036Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B33Cu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D035Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B34Du; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D038Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B35Eu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D037Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B36Fu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0320u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B380u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D030Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B391u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0348u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B3A2u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0334u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x102u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B3B3u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D03ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B3C4u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D03DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B3D5u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D040Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B3E6u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D03FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B3F7u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D03ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B408u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D039Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B419u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D03CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x105u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B42Au; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D03BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x106u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B43Bu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0474u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x107u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B44Cu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0468u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x108u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B45Du; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D048Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x109u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B46Eu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0484u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B47Fu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D042Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B490u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D041Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B4A1u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0458u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B4B2u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0448u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B4C3u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D04E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B4D4u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D04D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x110u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B4E5u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D04F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x111u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B4F6u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D04F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x112u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B507u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D04ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x113u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B518u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D04A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x115u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B529u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D04C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x114u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B53Au; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D04B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x116u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B54Bu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D053Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x117u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B55Cu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0534u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x118u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B56Du; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x119u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B57Eu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0550u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B58Fu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B5A0u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B5B1u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D052Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B5C2u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B5D3u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D05C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B5E4u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D05B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B5F5u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D05F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x121u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B606u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D05D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x122u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B617u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0578u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x123u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B628u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0568u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x124u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B639u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0598u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x125u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B64Au; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D058Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x126u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B65Bu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D064Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x128u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B66Cu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0638u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x129u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B67Du; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D065Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B68Eu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0654u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B69Fu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0614u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B6B0u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0608u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B6C1u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D062Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x130u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B6D2u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D061Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B6E3u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0694u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x131u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B6F4u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D068Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x132u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B705u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D06A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x133u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B716u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0698u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x134u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B727u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5C741Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x135u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B738u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0674u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x136u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B749u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D066Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x137u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B75Au; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0680u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x138u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B76Bu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0678u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x139u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B77Cu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D06F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B78Du; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D06F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B79Eu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0708u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B7AFu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0700u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B7C0u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D06B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B7D1u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D06A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B7E2u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D06D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x140u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B7F3u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5C81D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x141u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B804u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D06C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x142u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B815u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0754u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x143u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B826u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0744u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x144u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B837u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0774u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x145u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B848u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0764u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x146u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B859u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0720u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x147u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B86Au; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0710u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x148u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B87Bu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0740u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x149u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B88Cu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B89Du; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0788u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B8AEu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0784u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B8BFu; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5D0790u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53B8D0u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5046D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5046D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5046F4;
    goto L_5046F0;
L_5046F0:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_50470B;
L_5046F4:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_504709;
    goto L_5046FB;
L_5046FB:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_5046F0;
    goto L_504702;
L_504702:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_5046F0;
    goto L_504709;
L_504709:
    esi = (uint32_t)(logic32(0, &f));
L_50470B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x504713u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE774u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504724u; SPILL(); f_503F30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x84u)); esp -= 4; M32(esp) = 0x504737u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x504742u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_504750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_504750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DF57u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)(esi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF7Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(edi);
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((!f.cf && !f.zf)) goto L_506140;
    goto L_5047A3;
L_5047A3:
    { jt_ = TL32((uint32_t)(eax*4 + 0x506158u)); goto L_dispatch; }
L_5047AA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5047B1u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_504821;
    goto L_5047B5;
L_5047B5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x5047C3u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5047CEu; SPILL(); f_4FD640(c); RELOAD();
L_5047D0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_5047D0;
    goto L_5047D9;
L_5047D9:
    goto L_504821;
L_5047DB:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x5047E8u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5047F3u; SPILL(); f_4FD640(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x5047FCu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504812u; SPILL(); f_50A740(c); RELOAD();
L_504812:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x504821u; SPILL(); f_426270(c); RELOAD();
L_504821:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_504823:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50483Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50483F:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)((uint8_t)0x0u));
    goto L_504821;
L_504852:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504859u; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504868u; SPILL(); f_438390(c); RELOAD();
L_504868:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    goto L_504821;
L_50487A:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(((uint8_t)eax));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    goto L_504821;
L_504897:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_504868;
L_5048A0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6160u)); esp -= 4; M32(esp) = 0x5048ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEECu)));
    goto L_504868;
L_5048B6:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_504868;
L_5048C0:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x64u));
    goto L_504821;
L_5048D9:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x9u)));
L_5048E1:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)(((uint8_t)eax)));
    goto L_504821;
L_5048F6:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(eax, (uint32_t)0x240u, &f);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)(((uint8_t)eax)));
    goto L_504821;
L_50491B:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x504928u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504933u; SPILL(); f_4FD640(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x50493Cu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504952u; SPILL(); f_50A910(c); RELOAD();
    goto L_504812;
L_504957:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x50495Eu; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50496Bu; SPILL(); f_4E8E50(c); RELOAD();
    goto L_504821;
L_504970:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504977u; SPILL(); f_515AD0(c); RELOAD();
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_50498E;
    goto L_50497C;
L_50497C:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504989u; SPILL(); f_4383F0(c); RELOAD();
    goto L_504821;
L_50498E:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x50499Bu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5049A6u; SPILL(); f_4FD640(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x5049AFu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = 0x5CE77Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5049C3u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5049F7;
    goto L_5049C7;
L_5049C7:
    ecx = (uint32_t)((uint32_t)0x4Cu);
    esp -= 4; M32(esp) = 0x5049D1u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_504A49;
    goto L_5049DF;
L_5049DF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x104u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5049F5u; SPILL(); f_5633B0(c); RELOAD();
    goto L_504A4B;
L_5049F7:
    { uint32_t v_ = 0x5C6F34u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x504A04u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_504812;
    goto L_504A0C;
L_504A0C:
    ecx = (uint32_t)((uint32_t)0x568u);
    esp -= 4; M32(esp) = 0x504A16u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_504A49;
    goto L_504A24;
L_504A24:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x190u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x104u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x504A47u; SPILL(); f_5442F0(c); RELOAD();
    goto L_504A4B;
L_504A49:
    eax = (uint32_t)(logic32(0, &f));
L_504A4B:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504A5Bu; SPILL(); f_4383F0(c); RELOAD();
    goto L_504812;
L_504A60:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504A67u; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x504A72u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504A7Fu; SPILL(); f_4383C0(c); RELOAD();
    goto L_504821;
L_504A84:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504A8Bu; SPILL(); f_515AA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x504A95u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = 0x5CC1BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504AA4u; SPILL(); f_482A60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x504AB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_504821;
L_504ABC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504AC3u; SPILL(); f_5046D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_504821;
L_504ACB:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504AD2u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x504ADCu; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x504AECu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFED8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    esp -= 4; M32(esp) = 0x504B07u; SPILL(); f_50B9D0(c); RELOAD();
    goto L_504821;
L_504B0C:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504B13u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x504B1Du; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x504B2Du; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x504B3Du; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFED8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFEC4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    esp -= 4; M32(esp) = 0x504B65u; SPILL(); f_50BFE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    esp -= 4; M32(esp) = 0x504B6Du; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_504B7E;
    goto L_504B77;
L_504B77:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
L_504B7E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_504B7F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    esp -= 4; M32(esp) = 0x504B91u; SPILL(); f_50C160(c); RELOAD();
    goto L_504821;
L_504B96:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504B9Du; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    esp -= 4; M32(esp) = 0x504BB1u; SPILL(); f_50C0D0(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    goto L_504B7F;
L_504BB5:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504BBCu; SPILL(); f_515E50(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50579D;
    goto L_504BC7;
L_504BC7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504BD4u; SPILL(); f_4E9280(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEBCu)));
    (void)sub32(edi, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_504BF1;
    goto L_504BDF;
L_504BDF:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504BEFu; SPILL(); f_50A1D0(c); RELOAD();
    (void)sub32(edi, edi, &f);
L_504BF1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_5048E1;
L_504BF9:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x114u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504C0Bu; SPILL(); f_4383C0(c); RELOAD();
    goto L_504821;
L_504C10:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x114u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504C22u; SPILL(); f_4383C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x134u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x504C3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_504821;
L_504C3F:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504C46u; SPILL(); f_515AA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x504C50u; SPILL(); f_515AA0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_504821;
    goto L_504C5A;
L_504C5A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x504CB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB4u));
    esp -= 4; M32(esp) = 0x504CBFu; SPILL(); f_5159D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x504CD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    esp -= 4; M32(esp) = 0x504CE2u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE8Cu));
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x504CF5u; SPILL(); f_437CB0(c); RELOAD();
    ebx = (uint32_t)((uint32_t)0x11Du);
L_504D00:
    (void)sub16(TL16((uint32_t)(esi + 0xB2u)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_504D57;
    goto L_504D09;
L_504D09:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_504D4D;
    goto L_504D12;
L_504D12:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504D24u; SPILL(); f_516CA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x504D2Bu; SPILL(); f_518780(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE8Cu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE9Cu), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[0].q[0];
L_504D4D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_504D00;
    goto L_504D57;
L_504D57:
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFED8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB4u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFEC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE98u));
    c->xmm[0] = c->xmm[3];
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE9Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x6339F4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x7Au; esp -= 4; M32(esp) = v_; }
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x6339F4u));
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEA4u));
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)((uint32_t)0x10u);
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEA0u));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)((uint32_t)0x10u);
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFEA8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFEACu));
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = c->xmm[3].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x504DFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x504E0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_504821;
L_504E12:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x880u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_504821;
    goto L_504E25;
L_504E25:
    esp -= 4; M32(esp) = 0x504E2Au; SPILL(); f_428240(c); RELOAD();
    goto L_504821;
L_504E2F:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504E36u; SPILL(); f_515A70(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2u, &f);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_504E4A;
    goto L_504E3E;
L_504E3E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x504E46u; SPILL(); f_515A70(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_504E4C;
L_504E4A:
    edi = (uint32_t)(logic32(0, &f));
L_504E4C:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x7ACu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_504821;
    goto L_504E5F;
L_504E5F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x504E66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_504821;
    goto L_504E6F;
L_504E6F:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(edi));
    goto L_504821;
L_504E7A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_504E8C;
    goto L_504E85;
L_504E85:
    esp -= 4; M32(esp) = 0x504E8Au; SPILL(); f_5159D0(c); RELOAD();
    goto L_504E8F;
L_504E8C:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_504E8F:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633CB8u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633A70u));
    esp -= 4; M32(esp) = 0x504EB1u; SPILL(); f_443F40(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339E8u));
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
    goto L_504821;
L_504EC3:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_504821;
    goto L_504ED2;
L_504ED2:
    esp -= 4; M32(esp) = 0x504ED7u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x114u), (uint32_t)(eax));
    goto L_504821;
L_504EE9:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504EF0u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504EFEu; SPILL(); f_4F0A60(c); RELOAD();
L_504EFE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
L_504F04:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504F10u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)eax)));
    goto L_504821;
L_504F29:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504F30u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x504F3Au; SPILL(); f_515AA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x504F44u; SPILL(); f_515AA0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504F54u; SPILL(); f_4F0A60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x88u)); esp -= 4; M32(esp) = 0x504F67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x504F70u; SPILL(); f_482D70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x504F83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x504F8Cu; SPILL(); f_482D70(c); RELOAD();
    goto L_504821;
L_504F91:
    esp -= 4; M32(esp) = 0x504F96u; SPILL(); f_4E9D80(c); RELOAD();
    goto L_5048E1;
L_504F9B:
    esp -= 4; M32(esp) = 0x504FA0u; SPILL(); f_4E9DA0(c); RELOAD();
    goto L_504821;
L_504FA5:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x504FACu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x504FB6u; SPILL(); f_515E50(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_504FD6;
    goto L_504FC0;
L_504FC0:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504FD1u; SPILL(); f_4E9DC0(c); RELOAD();
    goto L_504821;
L_504FD6:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_504821;
    goto L_504FDF;
L_504FDF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esp -= 4; M32(esp) = 0x504FE7u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x504FF7u; SPILL(); f_4E9DC0(c); RELOAD();
    goto L_504821;
L_504FFC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505008u; SPILL(); f_4F1050(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_504821;
    goto L_505010;
L_505010:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    esp -= 4; M32(esp) = 0x50501Du; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_505055;
    goto L_505022;
L_505022:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_504821;
    goto L_505038;
L_505038:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esp -= 4; M32(esp) = 0x505040u; SPILL(); f_515A70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505049u; SPILL(); f_515A70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x50504Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_504821;
L_505055:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50505Fu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50506Du; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50507Bu; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_5050AE;
    goto L_505082;
L_505082:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xB8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_504821;
    goto L_505096;
L_505096:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFECCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x5050A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_504821;
L_5050AE:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_504821;
    goto L_5050B7;
L_5050B7:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_504821;
    goto L_5050CA;
L_5050CA:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFECCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5050DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_504821;
L_5050E2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5050E9u; SPILL(); f_515E50(c); RELOAD();
    goto L_504821;
L_5050EE:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5050F5u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x505105u; SPILL(); f_515A70(c); RELOAD();
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505116u; SPILL(); f_4E9810(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    TS8((uint32_t)(eax + ecx + 0x4Cu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0x40u), (uint8_t)((uint8_t)0x1u));
    goto L_504821;
L_505130:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505137u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505146u; SPILL(); f_4E9980(c); RELOAD();
    goto L_504821;
L_50514B:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505152u; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x94u)); esp -= 4; M32(esp) = 0x505169u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50517Du; SPILL(); f_4EA0D0(c); RELOAD();
    goto L_504821;
L_505182:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x880u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50483F;
    goto L_505195;
L_505195:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50483F;
    goto L_50519F;
L_50519F:
    esp -= 4; M32(esp) = 0x5051A4u; SPILL(); f_503FE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_505F1B;
    goto L_5051AC;
L_5051AC:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_505F1B;
    goto L_5051B5;
L_5051B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5048E1;
L_5051BC:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x880u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5051DB;
    goto L_5051CB;
L_5051CB:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5051DB;
    goto L_5051D1;
L_5051D1:
    esp -= 4; M32(esp) = 0x5051D6u; SPILL(); f_503FE0(c); RELOAD();
    goto L_504F04;
L_5051DB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5051EBu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)eax)));
    goto L_504821;
L_505204:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505210u; SPILL(); f_4F1050(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7DAAC0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u))); }
    TS32((uint32_t)(0x7DAAC0u), (uint32_t)(ecx));
L_505225:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ecx));
    goto L_504821;
L_50523A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505241u; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_50524A;
L_50524A:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505256u; SPILL(); f_4F07B0(c); RELOAD();
    goto L_5048E1;
L_50525B:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505262u; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_50526B;
L_50526B:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x24u)) & edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_5048E1;
L_505284:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x50528Bu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x505298u; SPILL(); f_4E8500(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50483F;
    goto L_5052A0;
L_5052A0:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_5052A9;
L_5052A9:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5052AFu; SPILL(); f_4F0850(c); RELOAD();
    goto L_5048E1;
L_5052B4:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5052BBu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5052CEu; SPILL(); f_4EFEA0(c); RELOAD();
    goto L_504821;
L_5052D3:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5052F0;
    goto L_5052D9;
L_5052D9:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5052EBu; SPILL(); f_4F05F0(c); RELOAD();
    goto L_504821;
L_5052F0:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5052F7u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505304u; SPILL(); f_4F0050(c); RELOAD();
    goto L_504821;
L_505309:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x505314u; SPILL(); f_482C50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_504821;
    goto L_50531C;
L_50531C:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x505327u; SPILL(); f_4E8500(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_504821;
    goto L_50532F;
L_50532F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50533Bu; SPILL(); f_4F0450(c); RELOAD();
    goto L_504821;
L_505340:
    edx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x50534Du; SPILL(); f_4E8500(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_505362;
    goto L_505351;
L_505351:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50535Du; SPILL(); f_4F0510(c); RELOAD();
    goto L_504821;
L_505362:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50536Eu; SPILL(); f_4F1080(c); RELOAD();
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x505375u; SPILL(); f_482C50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_504821;
    goto L_50537D;
L_50537D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFED8u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_504821;
    goto L_50538A;
L_50538A:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50539Cu; SPILL(); f_4F0510(c); RELOAD();
    goto L_504821;
L_5053A1:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x5053ACu; SPILL(); f_4F34E0(c); RELOAD();
    goto L_504821;
L_5053B1:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5053B8u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5053C2u; SPILL(); f_515E50(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFEDEu)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_5053D5;
    goto L_5053D0;
L_5053D0:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_5053DE;
    goto L_5053D5;
L_5053D5:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_5048E1;
    goto L_5053DE;
L_5053DE:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_505410;
    goto L_5053E2;
L_5053E2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5053E8u; SPILL(); f_4F0E50(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5053F0u; SPILL(); f_4F0E50(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_505417;
    goto L_5053F6;
L_5053F6:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_505417;
    goto L_5053FA;
L_5053FA:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_505F1B;
    goto L_505404;
L_505404:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_505F1B;
    goto L_505410;
L_505410:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5048E1;
L_505417:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFEDEu)));
    goto L_5048E1;
L_505422:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)((uint32_t)0x0u));
    goto L_504821;
L_505433:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    goto L_504868;
L_505440:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505447u; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_505450;
L_505450:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50545Cu; SPILL(); f_4F0AE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_5048E1;
L_505466:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x50546Du; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_505476;
L_505476:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505482u; SPILL(); f_4F0AE0(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_505F1B;
    goto L_50548C;
L_50548C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x505493u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_505F1B;
    goto L_50549B;
L_50549B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5048E1;
L_5054A2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5054A9u; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_5054B9;
    goto L_5054AE;
L_5054AE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5054B4u; SPILL(); f_4F0B40(c); RELOAD();
    goto L_504868;
L_5054B9:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_504821;
L_5054D2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5054D9u; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_5051DB;
    goto L_5054E2;
L_5054E2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5054F0u; SPILL(); f_4F0B80(c); RELOAD();
    goto L_504EFE;
L_5054F5:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5054FCu; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_505505;
L_505505:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505511u; SPILL(); f_4F0AE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_505F1B;
    goto L_505519;
L_505519:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x68u)); esp -= 4; M32(esp) = 0x505520u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_505F1B;
    goto L_505528;
L_505528:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x18u)));
    goto L_5048E1;
L_505530:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505537u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x505545u; SPILL(); f_515E50(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFD6u));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_50555A;
    goto L_50554F;
L_50554F:
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0xAu);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)((uint32_t)(edx + 0x20u));
L_50555A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_505594;
    goto L_505565;
L_505565:
    (void)sub32(esi, (uint32_t)0x29u, &f);
    if ((!f.cf && !f.zf)) goto L_505594;
    goto L_50556A;
L_50556A:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505576u; SPILL(); f_4F0DF0(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_505584;
    goto L_50557C;
L_50557C:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    goto L_504868;
L_505584:
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax*8 + 0x41u)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_504868;
L_505594:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x1u));
    goto L_504821;
L_5055AD:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5055B4u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5055C2u; SPILL(); f_515E50(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFD6u));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_5055D7;
    goto L_5055CC;
L_5055CC:
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0xAu);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)((uint32_t)(edx + 0x20u));
L_5055D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50560F;
    goto L_5055E2;
L_5055E2:
    (void)sub32(esi, (uint32_t)0x29u, &f);
    if ((!f.cf && !f.zf)) goto L_50560F;
    goto L_5055E7;
L_5055E7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5055F3u; SPILL(); f_4F0DF0(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_505600;
    goto L_5055F9;
L_5055F9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_504868;
L_505600:
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax*8 + 0x5Bu)));
    goto L_504868;
L_50560F:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_504821;
L_505628:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x50562Fu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50563Du; SPILL(); f_515E50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    esi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50565B;
    goto L_50564A;
L_50564A:
    (void)sub32(esi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_50565B;
    goto L_50564F;
L_50564F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505656u; SPILL(); f_4F0BD0(c); RELOAD();
    goto L_5048E1;
L_50565B:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50566Bu; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50483F;
    goto L_505673;
L_505673:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_50567F;
L_50567F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x505692u; SPILL(); f_4F0AE0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x5056A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFECCu)) = (uint8_t)(((uint8_t)eax));
    (void)sub32(esi, (uint32_t)0x21u, &f);
    if ((f.sf != f.of)) goto L_5056B7;
    goto L_5056AE;
L_5056AE:
    (void)sub32(esi, (uint32_t)0x2Bu, &f);
    if ((f.sf == f.of)) goto L_5056BC;
    goto L_5056B3;
L_5056B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_5056ED;
    goto L_5056B7;
L_5056B7:
    (void)sub32(esi, (uint32_t)0x2Bu, &f);
    if ((f.sf != f.of)) goto L_5056C5;
    goto L_5056BC;
L_5056BC:
    (void)sub32(esi, (uint32_t)0x35u, &f);
    if ((f.sf == f.of)) goto L_5056CA;
    goto L_5056C1;
L_5056C1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_5056ED;
    goto L_5056C5;
L_5056C5:
    (void)sub32(esi, (uint32_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_5056D3;
    goto L_5056CA;
L_5056CA:
    (void)sub32(esi, (uint32_t)0x3Fu, &f);
    if ((f.sf == f.of)) goto L_5056DC;
    goto L_5056CF;
L_5056CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_5056ED;
    goto L_5056D3;
L_5056D3:
    (void)sub32(esi, (uint32_t)0x3Fu, &f);
    if ((f.sf != f.of)) goto L_50483F;
    goto L_5056DC;
L_5056DC:
    (void)sub32(esi, (uint32_t)0x49u, &f);
    if ((f.sf == f.of)) goto L_50483F;
    goto L_5056E5;
L_5056E5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_50483F;
    goto L_5056ED;
L_5056ED:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5056F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_505766;
    goto L_5056FA;
L_5056FA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(eax);
L_505702:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50570Eu; SPILL(); f_4F0AE0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50574E;
    goto L_50571A;
L_50571A:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_50574E;
    goto L_50571E;
L_50571E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x505727u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)(edx);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50573Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_505748;
    goto L_505740;
L_505740:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFEC0u)), &f);
    if (f.zf) goto L_5057B3;
    goto L_505748;
L_505748:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
L_50574E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_505702;
    goto L_505760;
L_505760:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
L_505766:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50483F;
    goto L_505773;
L_505773:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505779u; SPILL(); f_48E750(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50579D;
    goto L_50577D;
L_50577D:
    esp -= 4; M32(esp) = 0x505782u; SPILL(); f_482C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50483F;
    goto L_50578A;
L_50578A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFECCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505795u; SPILL(); f_48E780(c); RELOAD();
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_50483F;
    goto L_50579D;
L_50579D:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)((uint8_t)0x1u));
    goto L_504821;
L_5057B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5057C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFECCu)));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_505766;
    goto L_5057D2;
L_5057D2:
    ecx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(((uint8_t)(eax >> 8)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M8((uint32_t)(ebp + 0xFFFFFECCu)) = (uint8_t)(((uint8_t)(eax >> 8)));
    ecx = (uint32_t)((uint32_t)(edx + edx*4));
    esi = (uint32_t)((uint32_t)(esi + ecx*2));
    goto L_505766;
L_5057EB:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5057F2u; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50560F;
    goto L_5057FB;
L_5057FB:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505807u; SPILL(); f_4F0AE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5055F9;
    goto L_50580F;
L_50580F:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x68u)); esp -= 4; M32(esp) = 0x505816u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5055F9;
    goto L_50581E;
L_50581E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x85Cu)));
    goto L_504868;
L_505829:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505830u; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_505839;
L_505839:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505845u; SPILL(); f_4F0AE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_505F1B;
    goto L_50584D;
L_50584D:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x68u)); esp -= 4; M32(esp) = 0x505854u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_505F1B;
    goto L_50585C;
L_50585C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x860u)));
    goto L_5048E1;
L_505867:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x50586Eu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x505878u; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_504821;
    goto L_505883;
L_505883:
    (void)sub32(edx, (uint32_t)0x47u, &f);
    if ((!f.cf && !f.zf)) goto L_504821;
    goto L_50588C;
L_50588C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esp -= 4; M32(esp) = 0x505894u; SPILL(); f_515940(c); RELOAD();
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50589Fu; SPILL(); f_4F0C50(c); RELOAD();
    goto L_504821;
L_5058A4:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5058ABu; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_5058B4;
L_5058B4:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5058C0u; SPILL(); f_4F0AE0(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_505F1B;
    goto L_5058CA;
L_5058CA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5058D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5048E1;
L_5058D6:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5058DDu; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_505908;
    goto L_5058E2;
L_5058E2:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5058EEu; SPILL(); f_4F0AE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5058FE;
    goto L_5058F2;
L_5058F2:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x3Cu)); esp -= 4; M32(esp) = 0x5058F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_504868;
L_5058FE:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_504868;
L_505908:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x7FFFFFFFu));
    goto L_504821;
L_505921:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505928u; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_50483F;
    goto L_505931;
L_505931:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50593Du; SPILL(); f_4F0AE0(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_505F1B;
    goto L_505947;
L_505947:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50594Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5048E1;
L_505953:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x50595Au; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_504821;
    goto L_505965;
L_505965:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x50596Du; SPILL(); f_515940(c); RELOAD();
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505977u; SPILL(); f_4F08F0(c); RELOAD();
    goto L_504821;
L_50597C:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x29A4u)));
    goto L_5048E1;
L_50598C:
    esp -= 4; M32(esp) = 0x505991u; SPILL(); f_4F0FB0(c); RELOAD();
    goto L_504868;
L_505996:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x50599Du; SPILL(); f_515E50(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_5059C5;
    goto L_5059A4;
L_5059A4:
    ecx = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x24u)) & esi), &f);
    if (f.zf) goto L_5059C5;
    goto L_5059B7;
L_5059B7:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x6Cu)) & esi), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(((uint8_t)edx));
    if (!f.zf) { edx = (uint32_t)(eax); }
L_5059C5:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)(((uint8_t)edx)));
    goto L_504821;
L_5059DA:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_505F1B;
    goto L_5059EA;
L_5059EA:
    TS32((uint32_t)(eax + 0x29F0u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x505A00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5048E1;
L_505A05:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x29F0u)));
    goto L_504868;
L_505A15:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x505A20u; SPILL(); f_4E8500(c); RELOAD();
    goto L_5048E1;
L_505A25:
    esp -= 4; M32(esp) = 0x505A2Au; SPILL(); f_482C20(c); RELOAD();
    goto L_5048E1;
L_505A2F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505A45u; SPILL(); f_4F1080(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFED8u)), (uint32_t)0x2u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    goto L_5048E1;
L_505A54:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x110u)));
    goto L_5048E1;
L_505A64:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505A6Bu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x505A76u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    edx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505A84u; SPILL(); f_4A6710(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x27u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF0u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)edx)), &f));
    TS8((uint32_t)(eax + 0x27u), (uint8_t)(((uint8_t)ecx)));
    goto L_504821;
L_505A94:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505A9Bu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x505AA3u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esp -= 4; M32(esp) = 0x505AABu; SPILL(); f_515E50(c); RELOAD();
    goto L_504821;
L_505AB0:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x505ABDu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505AC8u; SPILL(); f_4FD640(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x505AD1u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    edx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_504812;
    goto L_505AE6;
L_505AE6:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x505AEEu; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505AFDu; SPILL(); f_4EC370(c); RELOAD();
    goto L_504812;
L_505B02:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505B09u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505B17u; SPILL(); f_4A6710(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5059C5;
    goto L_505B21;
L_505B21:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x505B28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_5059C5;
L_505B2F:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505B36u; SPILL(); f_515940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505B45u; SPILL(); f_4E21C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505B4Cu; SPILL(); f_515940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp -= 4; M32(esp) = 0x505B5Eu; SPILL(); f_463420(c); RELOAD();
    goto L_504821;
L_505B63:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x505B6Eu; SPILL(); f_482C50(c); RELOAD();
    goto L_5048E1;
L_505B73:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x505B80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x1Cu)); esp -= 4; M32(esp) = 0x505B87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    goto L_5048E1;
L_505B91:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505B98u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x29E0u)));
    goto L_504868;
L_505BAA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505BB1u; SPILL(); f_515AA0(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_504821;
    goto L_505BBB;
L_505BBB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x505BC3u; SPILL(); f_515940(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(edx + 0xB8u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    TS8((uint32_t)(edx + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx + 0xB8u)) ^ ((uint8_t)eax)), &f)));
    goto L_504821;
L_505BD9:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505BE0u; SPILL(); f_515AA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_504821;
    goto L_505BE8;
L_505BE8:
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) & (uint8_t)0x7Fu), &f)));
    goto L_504821;
L_505BF4:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505BFBu; SPILL(); f_515AA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_504821;
    goto L_505C03;
L_505C03:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x28u)); esp -= 4; M32(esp) = 0x505C0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_504821;
L_505C0F:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505C16u; SPILL(); f_515AA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_504821;
    goto L_505C1E;
L_505C1E:
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x40u), &f)));
    goto L_504821;
L_505C2A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505C31u; SPILL(); f_515AA0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_504821;
    goto L_505C3B;
L_505C3B:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x505C42u; SPILL(); f_503F50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x505C4Au; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x505C5Au; SPILL(); f_5159D0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0xB8u)), (uint8_t)0x80u, &f);
    c->xmm[1] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFD8u), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + eax + 0x6Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + eax + 0x70u));
    M32((uint32_t)(esi + eax + 0x6Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x70u)) = c->xmm[1].u[0];
    goto L_504821;
L_505C8E:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505C95u; SPILL(); f_515AA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x505C9Fu; SPILL(); f_515E50(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_504821;
    goto L_505CA7;
L_505CA7:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_504821;
    goto L_505CB5;
L_505CB5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505CBCu; SPILL(); f_48D350(c); RELOAD();
    goto L_504821;
L_505CC1:
    eax = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_504821;
    goto L_505CCE;
L_505CCE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_504821;
    goto L_505CDC;
L_505CDC:
    esp -= 4; M32(esp) = 0x505CE1u; SPILL(); f_438B60(c); RELOAD();
    goto L_504821;
L_505CE6:
    eax = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_504821;
    goto L_505CF3;
L_505CF3:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_504821;
    goto L_505D01;
L_505D01:
    esp -= 4; M32(esp) = 0x505D06u; SPILL(); f_439150(c); RELOAD();
    goto L_504821;
L_505D0B:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505D12u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x505D20u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x7912B0u)), ecx, &f);
    if (f.zf) goto L_505225;
    goto L_505D30;
L_505D30:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505D40u; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_505E21;
    goto L_505D48;
L_505D48:
    (void)sub32(TL32((uint32_t)(0x791284u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_505E21;
    goto L_505D55;
L_505D55:
    esp -= 4; M32(esp) = 0x505D5Au; SPILL(); f_482C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_505E21;
    goto L_505D62;
L_505D62:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505D68u; SPILL(); f_48E750(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_505DF4;
    goto L_505D70;
L_505D70:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505D7Cu; SPILL(); f_48E7E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_505E21;
    goto L_505D84;
L_505D84:
    (void)sub32(esi, (uint32_t)0x21u, &f);
    if ((f.sf == f.of)) goto L_505DDB;
    goto L_505D89;
L_505D89:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFED8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x505D9Au; SPILL(); f_4F0AE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x505DA7u; SPILL(); f_482C50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_505E21;
    goto L_505DAB;
L_505DAB:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_505E21;
    goto L_505DAF;
L_505DAF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x505DB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_505E21;
    goto L_505DBC;
L_505DBC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505DC2u; SPILL(); f_48E8F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_505E21;
    goto L_505DC6;
L_505DC6:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esp -= 4; M32(esp) = 0x505DD1u; SPILL(); f_485610(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_505225;
L_505DDB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505DE1u; SPILL(); f_48E8B0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)((uint32_t)(ecx*2 + 0x1u));
    goto L_505225;
L_505DF4:
    (void)sub32(esi, (uint32_t)0x21u, &f);
    if ((f.sf != f.of)) goto L_505E21;
    goto L_505DF9;
L_505DF9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFED8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505E04u; SPILL(); f_4F0B40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505E17u; SPILL(); f_50A1D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_505225;
L_505E21:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_505225;
L_505E28:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x505E2Fu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x505E3Du; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFEDFu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_5048E1;
    goto L_505E5A;
L_505E5A:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505E6Au; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_506060;
    goto L_505E72;
L_505E72:
    (void)sub32(TL32((uint32_t)(0x791284u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_506060;
    goto L_505E7F;
L_505E7F:
    esp -= 4; M32(esp) = 0x505E84u; SPILL(); f_482C20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_505EA0;
    goto L_505E8E;
L_505E8E:
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x505E95u; SPILL(); f_4E8500(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFEDEu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_505EA7;
    goto L_505EA0;
L_505EA0:
    M8((uint32_t)(ebp + 0xFFFFFEDEu)) = (uint8_t)((uint8_t)0x1u);
L_505EA7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505EADu; SPILL(); f_48E750(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_506060;
    goto L_505EB5;
L_505EB5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEDEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_505F28;
    goto L_505EBE;
L_505EBE:
    esp -= 4; M32(esp) = 0x505EC3u; SPILL(); f_482C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_505F22;
    goto L_505EC7;
L_505EC7:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505ED3u; SPILL(); f_48E7E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_505F22;
    goto L_505ED7;
L_505ED7:
    (void)sub32(esi, (uint32_t)0x21u, &f);
    if ((f.sf == f.of)) goto L_505F1B;
    goto L_505EDC;
L_505EDC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFED8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x505EEDu; SPILL(); f_4F0AE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x505EFAu; SPILL(); f_482C50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_506060;
    goto L_505F02;
L_505F02:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_506060;
    goto L_505F0A;
L_505F0A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x505F13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_506060;
    goto L_505F1B;
L_505F1B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5048E1;
L_505F22:
    edx = (uint32_t)(TL32((uint32_t)(0x791284u)));
L_505F28:
    (void)sub32(esi, (uint32_t)0x21u, &f);
    if ((f.sf != f.of)) goto L_506060;
    goto L_505F31;
L_505F31:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFED8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x505F3Eu; SPILL(); f_4F0AE0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(eax);
L_505F50:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x505F5Cu; SPILL(); f_4F0AE0(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50604A;
    goto L_505F6C;
L_505F6C:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50604A;
    goto L_505F74;
L_505F74:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_50604A;
    goto L_505F7C;
L_505F7C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x505F83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)(edx);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x505F98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_506044;
    goto L_505FA0;
L_505FA0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEC0u)), edx, &f);
    if (!f.zf) goto L_506044;
    goto L_505FAC;
L_505FAC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEDEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_506044;
    goto L_505FB9;
L_505FB9:
    esp -= 4; M32(esp) = 0x505FBEu; SPILL(); f_482C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_505FE3;
    goto L_505FC2;
L_505FC2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x68u)); esp -= 4; M32(esp) = 0x505FCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_506044;
    goto L_505FD1;
L_505FD1:
    (void)sub8(TL8((uint32_t)(eax + 0x860u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_506044;
    goto L_505FDA;
L_505FDA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x85Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_50601E;
L_505FE3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    { uint32_t v_ = 0x5C6F54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esp -= 4; M32(esp) = 0x505FFCu; SPILL(); f_4FD5F0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x139u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506012u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_506044;
    goto L_506016;
L_506016:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50601Eu; SPILL(); f_51D020(c); RELOAD();
L_50601E:
    (void)sub32(eax, (uint32_t)0x21u, &f);
    if ((f.sf != f.of)) goto L_506044;
    goto L_506023;
L_506023:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFDFu, &f));
    edi = (uint32_t)((uint32_t)0xAu);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFDFu, &f));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_505F1B;
    goto L_506044;
L_506044:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
L_50604A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_505F50;
    goto L_506060;
L_506060:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFEDFu)));
    goto L_5048E1;
L_50606B:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x7912B0u)), esi, &f);
    if (f.zf) goto L_5060D7;
    goto L_506075;
L_506075:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506085u; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5060D7;
    goto L_506089;
L_506089:
    esp -= 4; M32(esp) = 0x50608Eu; SPILL(); f_482C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5060A7;
    goto L_506092;
L_506092:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x50609Eu; SPILL(); f_482C50(c); RELOAD();
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5060A7u; SPILL(); f_48E950(c); RELOAD();
L_5060A7:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esp -= 4; M32(esp) = 0x5060B2u; SPILL(); f_485610(c); RELOAD();
    esp -= 4; M32(esp) = 0x5060B7u; SPILL(); f_489CE0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5060D7;
    goto L_5060BD;
L_5060BD:
    esp -= 4; M32(esp) = 0x5060C2u; SPILL(); f_482C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5060D7;
    goto L_5060C6;
L_5060C6:
    esp -= 4; M32(esp) = 0x5060CBu; SPILL(); f_489CB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5060D7;
    goto L_5060CF;
L_5060CF:
    esp -= 4; M32(esp) = 0x5060D4u; SPILL(); f_48EB10(c); RELOAD();
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_5060D7:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    goto L_504821;
L_5060EC:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x5060F3u; SPILL(); f_515E50(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.cf || f.zf)) { eax = (uint32_t)(esi); }
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_506116;
    goto L_506107;
L_506107:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50610Eu; SPILL(); f_48EBC0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_504868;
    goto L_506116;
L_506116:
    eax = (uint32_t)((uint32_t)0x21u);
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) { eax = (uint32_t)(esi); }
    goto L_504868;
L_506125:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x50612Cu; SPILL(); f_515940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50613Bu; SPILL(); f_5084D0(c); RELOAD();
    goto L_504821;
L_506140:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506148u; SPILL(); f_53B030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_504821;
    goto L_506153;
L_506153:
    goto L_504823;
L_dispatch:
    switch (jt_) { case 0x504750u: goto L_504750; case 0x5047A3u: goto L_5047A3; case 0x5047AAu: goto L_5047AA; case 0x5047B5u: goto L_5047B5; case 0x5047D0u: goto L_5047D0; case 0x5047D9u: goto L_5047D9; case 0x5047DBu: goto L_5047DB; case 0x504812u: goto L_504812; case 0x504821u: goto L_504821; case 0x504823u: goto L_504823; case 0x50483Fu: goto L_50483F; case 0x504852u: goto L_504852; case 0x504868u: goto L_504868; case 0x50487Au: goto L_50487A; case 0x504897u: goto L_504897; case 0x5048A0u: goto L_5048A0; case 0x5048B6u: goto L_5048B6; case 0x5048C0u: goto L_5048C0; case 0x5048D9u: goto L_5048D9; case 0x5048E1u: goto L_5048E1; case 0x5048F6u: goto L_5048F6; case 0x50491Bu: goto L_50491B; case 0x504957u: goto L_504957; case 0x504970u: goto L_504970; case 0x50497Cu: goto L_50497C; case 0x50498Eu: goto L_50498E; case 0x5049C7u: goto L_5049C7; case 0x5049DFu: goto L_5049DF; case 0x5049F7u: goto L_5049F7; case 0x504A0Cu: goto L_504A0C; case 0x504A24u: goto L_504A24; case 0x504A49u: goto L_504A49; case 0x504A4Bu: goto L_504A4B; case 0x504A60u: goto L_504A60; case 0x504A84u: goto L_504A84; case 0x504ABCu: goto L_504ABC; case 0x504ACBu: goto L_504ACB; case 0x504B0Cu: goto L_504B0C; case 0x504B77u: goto L_504B77; case 0x504B7Eu: goto L_504B7E; case 0x504B7Fu: goto L_504B7F; case 0x504B96u: goto L_504B96; case 0x504BB5u: goto L_504BB5; case 0x504BC7u: goto L_504BC7; case 0x504BDFu: goto L_504BDF; case 0x504BF1u: goto L_504BF1; case 0x504BF9u: goto L_504BF9; case 0x504C10u: goto L_504C10; case 0x504C3Fu: goto L_504C3F; case 0x504C5Au: goto L_504C5A; case 0x504D00u: goto L_504D00; case 0x504D09u: goto L_504D09; case 0x504D12u: goto L_504D12; case 0x504D4Du: goto L_504D4D; case 0x504D57u: goto L_504D57; case 0x504E12u: goto L_504E12; case 0x504E25u: goto L_504E25; case 0x504E2Fu: goto L_504E2F; case 0x504E3Eu: goto L_504E3E; case 0x504E4Au: goto L_504E4A; case 0x504E4Cu: goto L_504E4C; case 0x504E5Fu: goto L_504E5F; case 0x504E6Fu: goto L_504E6F; case 0x504E7Au: goto L_504E7A; case 0x504E85u: goto L_504E85; case 0x504E8Cu: goto L_504E8C; case 0x504E8Fu: goto L_504E8F; case 0x504EC3u: goto L_504EC3; case 0x504ED2u: goto L_504ED2; case 0x504EE9u: goto L_504EE9; case 0x504EFEu: goto L_504EFE; case 0x504F04u: goto L_504F04; case 0x504F29u: goto L_504F29; case 0x504F91u: goto L_504F91; case 0x504F9Bu: goto L_504F9B; case 0x504FA5u: goto L_504FA5; case 0x504FC0u: goto L_504FC0; case 0x504FD6u: goto L_504FD6; case 0x504FDFu: goto L_504FDF; case 0x504FFCu: goto L_504FFC; case 0x505010u: goto L_505010; case 0x505022u: goto L_505022; case 0x505038u: goto L_505038; case 0x505055u: goto L_505055; case 0x505082u: goto L_505082; case 0x505096u: goto L_505096; case 0x5050AEu: goto L_5050AE; case 0x5050B7u: goto L_5050B7; case 0x5050CAu: goto L_5050CA; case 0x5050E2u: goto L_5050E2; case 0x5050EEu: goto L_5050EE; case 0x505130u: goto L_505130; case 0x50514Bu: goto L_50514B; case 0x505182u: goto L_505182; case 0x505195u: goto L_505195; case 0x50519Fu: goto L_50519F; case 0x5051ACu: goto L_5051AC; case 0x5051B5u: goto L_5051B5; case 0x5051BCu: goto L_5051BC; case 0x5051CBu: goto L_5051CB; case 0x5051D1u: goto L_5051D1; case 0x5051DBu: goto L_5051DB; case 0x505204u: goto L_505204; case 0x505225u: goto L_505225; case 0x50523Au: goto L_50523A; case 0x50524Au: goto L_50524A; case 0x50525Bu: goto L_50525B; case 0x50526Bu: goto L_50526B; case 0x505284u: goto L_505284; case 0x5052A0u: goto L_5052A0; case 0x5052A9u: goto L_5052A9; case 0x5052B4u: goto L_5052B4; case 0x5052D3u: goto L_5052D3; case 0x5052D9u: goto L_5052D9; case 0x5052F0u: goto L_5052F0; case 0x505309u: goto L_505309; case 0x50531Cu: goto L_50531C; case 0x50532Fu: goto L_50532F; case 0x505340u: goto L_505340; case 0x505351u: goto L_505351; case 0x505362u: goto L_505362; case 0x50537Du: goto L_50537D; case 0x50538Au: goto L_50538A; case 0x5053A1u: goto L_5053A1; case 0x5053B1u: goto L_5053B1; case 0x5053D0u: goto L_5053D0; case 0x5053D5u: goto L_5053D5; case 0x5053DEu: goto L_5053DE; case 0x5053E2u: goto L_5053E2; case 0x5053F6u: goto L_5053F6; case 0x5053FAu: goto L_5053FA; case 0x505404u: goto L_505404; case 0x505410u: goto L_505410; case 0x505417u: goto L_505417; case 0x505422u: goto L_505422; case 0x505433u: goto L_505433; case 0x505440u: goto L_505440; case 0x505450u: goto L_505450; case 0x505466u: goto L_505466; case 0x505476u: goto L_505476; case 0x50548Cu: goto L_50548C; case 0x50549Bu: goto L_50549B; case 0x5054A2u: goto L_5054A2; case 0x5054AEu: goto L_5054AE; case 0x5054B9u: goto L_5054B9; case 0x5054D2u: goto L_5054D2; case 0x5054E2u: goto L_5054E2; case 0x5054F5u: goto L_5054F5; case 0x505505u: goto L_505505; case 0x505519u: goto L_505519; case 0x505528u: goto L_505528; case 0x505530u: goto L_505530; case 0x50554Fu: goto L_50554F; case 0x50555Au: goto L_50555A; case 0x505565u: goto L_505565; case 0x50556Au: goto L_50556A; case 0x50557Cu: goto L_50557C; case 0x505584u: goto L_505584; case 0x505594u: goto L_505594; case 0x5055ADu: goto L_5055AD; case 0x5055CCu: goto L_5055CC; case 0x5055D7u: goto L_5055D7; case 0x5055E2u: goto L_5055E2; case 0x5055E7u: goto L_5055E7; case 0x5055F9u: goto L_5055F9; case 0x505600u: goto L_505600; case 0x50560Fu: goto L_50560F; case 0x505628u: goto L_505628; case 0x50564Au: goto L_50564A; case 0x50564Fu: goto L_50564F; case 0x50565Bu: goto L_50565B; case 0x505673u: goto L_505673; case 0x50567Fu: goto L_50567F; case 0x5056AEu: goto L_5056AE; case 0x5056B3u: goto L_5056B3; case 0x5056B7u: goto L_5056B7; case 0x5056BCu: goto L_5056BC; case 0x5056C1u: goto L_5056C1; case 0x5056C5u: goto L_5056C5; case 0x5056CAu: goto L_5056CA; case 0x5056CFu: goto L_5056CF; case 0x5056D3u: goto L_5056D3; case 0x5056DCu: goto L_5056DC; case 0x5056E5u: goto L_5056E5; case 0x5056EDu: goto L_5056ED; case 0x5056FAu: goto L_5056FA; case 0x505702u: goto L_505702; case 0x50571Au: goto L_50571A; case 0x50571Eu: goto L_50571E; case 0x505740u: goto L_505740; case 0x505748u: goto L_505748; case 0x50574Eu: goto L_50574E; case 0x505760u: goto L_505760; case 0x505766u: goto L_505766; case 0x505773u: goto L_505773; case 0x50577Du: goto L_50577D; case 0x50578Au: goto L_50578A; case 0x50579Du: goto L_50579D; case 0x5057B3u: goto L_5057B3; case 0x5057D2u: goto L_5057D2; case 0x5057EBu: goto L_5057EB; case 0x5057FBu: goto L_5057FB; case 0x50580Fu: goto L_50580F; case 0x50581Eu: goto L_50581E; case 0x505829u: goto L_505829; case 0x505839u: goto L_505839; case 0x50584Du: goto L_50584D; case 0x50585Cu: goto L_50585C; case 0x505867u: goto L_505867; case 0x505883u: goto L_505883; case 0x50588Cu: goto L_50588C; case 0x5058A4u: goto L_5058A4; case 0x5058B4u: goto L_5058B4; case 0x5058CAu: goto L_5058CA; case 0x5058D6u: goto L_5058D6; case 0x5058E2u: goto L_5058E2; case 0x5058F2u: goto L_5058F2; case 0x5058FEu: goto L_5058FE; case 0x505908u: goto L_505908; case 0x505921u: goto L_505921; case 0x505931u: goto L_505931; case 0x505947u: goto L_505947; case 0x505953u: goto L_505953; case 0x505965u: goto L_505965; case 0x50597Cu: goto L_50597C; case 0x50598Cu: goto L_50598C; case 0x505996u: goto L_505996; case 0x5059A4u: goto L_5059A4; case 0x5059B7u: goto L_5059B7; case 0x5059C5u: goto L_5059C5; case 0x5059DAu: goto L_5059DA; case 0x5059EAu: goto L_5059EA; case 0x505A05u: goto L_505A05; case 0x505A15u: goto L_505A15; case 0x505A25u: goto L_505A25; case 0x505A2Fu: goto L_505A2F; case 0x505A54u: goto L_505A54; case 0x505A64u: goto L_505A64; case 0x505A94u: goto L_505A94; case 0x505AB0u: goto L_505AB0; case 0x505AE6u: goto L_505AE6; case 0x505B02u: goto L_505B02; case 0x505B21u: goto L_505B21; case 0x505B2Fu: goto L_505B2F; case 0x505B63u: goto L_505B63; case 0x505B73u: goto L_505B73; case 0x505B91u: goto L_505B91; case 0x505BAAu: goto L_505BAA; case 0x505BBBu: goto L_505BBB; case 0x505BD9u: goto L_505BD9; case 0x505BE8u: goto L_505BE8; case 0x505BF4u: goto L_505BF4; case 0x505C03u: goto L_505C03; case 0x505C0Fu: goto L_505C0F; case 0x505C1Eu: goto L_505C1E; case 0x505C2Au: goto L_505C2A; case 0x505C3Bu: goto L_505C3B; case 0x505C8Eu: goto L_505C8E; case 0x505CA7u: goto L_505CA7; case 0x505CB5u: goto L_505CB5; case 0x505CC1u: goto L_505CC1; case 0x505CCEu: goto L_505CCE; case 0x505CDCu: goto L_505CDC; case 0x505CE6u: goto L_505CE6; case 0x505CF3u: goto L_505CF3; case 0x505D01u: goto L_505D01; case 0x505D0Bu: goto L_505D0B; case 0x505D30u: goto L_505D30; case 0x505D48u: goto L_505D48; case 0x505D55u: goto L_505D55; case 0x505D62u: goto L_505D62; case 0x505D70u: goto L_505D70; case 0x505D84u: goto L_505D84; case 0x505D89u: goto L_505D89; case 0x505DABu: goto L_505DAB; case 0x505DAFu: goto L_505DAF; case 0x505DBCu: goto L_505DBC; case 0x505DC6u: goto L_505DC6; case 0x505DDBu: goto L_505DDB; case 0x505DF4u: goto L_505DF4; case 0x505DF9u: goto L_505DF9; case 0x505E21u: goto L_505E21; case 0x505E28u: goto L_505E28; case 0x505E5Au: goto L_505E5A; case 0x505E72u: goto L_505E72; case 0x505E7Fu: goto L_505E7F; case 0x505E8Eu: goto L_505E8E; case 0x505EA0u: goto L_505EA0; case 0x505EA7u: goto L_505EA7; case 0x505EB5u: goto L_505EB5; case 0x505EBEu: goto L_505EBE; case 0x505EC7u: goto L_505EC7; case 0x505ED7u: goto L_505ED7; case 0x505EDCu: goto L_505EDC; case 0x505F02u: goto L_505F02; case 0x505F0Au: goto L_505F0A; case 0x505F1Bu: goto L_505F1B; case 0x505F22u: goto L_505F22; case 0x505F28u: goto L_505F28; case 0x505F31u: goto L_505F31; case 0x505F50u: goto L_505F50; case 0x505F6Cu: goto L_505F6C; case 0x505F74u: goto L_505F74; case 0x505F7Cu: goto L_505F7C; case 0x505FA0u: goto L_505FA0; case 0x505FACu: goto L_505FAC; case 0x505FB9u: goto L_505FB9; case 0x505FC2u: goto L_505FC2; case 0x505FD1u: goto L_505FD1; case 0x505FDAu: goto L_505FDA; case 0x505FE3u: goto L_505FE3; case 0x506016u: goto L_506016; case 0x50601Eu: goto L_50601E; case 0x506023u: goto L_506023; case 0x506044u: goto L_506044; case 0x50604Au: goto L_50604A; case 0x506060u: goto L_506060; case 0x50606Bu: goto L_50606B; case 0x506075u: goto L_506075; case 0x506089u: goto L_506089; case 0x506092u: goto L_506092; case 0x5060A7u: goto L_5060A7; case 0x5060BDu: goto L_5060BD; case 0x5060C6u: goto L_5060C6; case 0x5060CFu: goto L_5060CF; case 0x5060D7u: goto L_5060D7; case 0x5060ECu: goto L_5060EC; case 0x506107u: goto L_506107; case 0x506116u: goto L_506116; case 0x506125u: goto L_506125; case 0x506140u: goto L_506140; case 0x506153u: goto L_506153; default: SPILL(); rt_call(c, jt_); return; }
}

void f_506158(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_506158:
    M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1);
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)ebx), &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(ebx >> 8)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x48u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x48u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x48u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x48u)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0xA0005048u), (uint8_t)(add8(TL8((uint32_t)(edi + 0xA0005048u)), ((uint8_t)edx), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xC0005048u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xC0005048u)), ((uint8_t)(edx >> 8)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ebx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(eax >> 8)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)ebx), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x49u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x49u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x49u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x49u)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x4Au), (uint8_t)(add8(TL8((uint32_t)(eax + 0x4Au)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + ecx*2 + 0x4ABC0050u), (uint8_t)(add8(TL8((uint32_t)(edx + ecx*2 + 0x4ABC0050u)), ((uint8_t)eax), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + ecx*2), (uint8_t)(add8(TL8((uint32_t)(ebx + ecx*2)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xB500504Bu), (uint8_t)(add8(TL8((uint32_t)(esi + 0xB500504Bu)), ((uint8_t)edx), &f)));
    ebx = (uint32_t)(dec32(ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)(ebx >> 8)), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    esp = (uint32_t)(dec32(esp, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(ebx >> 8)), &f)));
    esp = (uint32_t)(dec32(esp, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)edx), &f)));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(ecx >> 8)), &f)));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x4Eu), (uint8_t)(add8(TL8((uint32_t)(edx + 0x4Eu)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)eax), &f));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)(ecx >> 8)), &f));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(ecx >> 8)), &f)));
    edi = (uint32_t)(dec32(edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x9B00504Fu), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x9B00504Fu)), ((uint8_t)edx), &f)));
    edi = (uint32_t)(dec32(edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0xA500504Fu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xA500504Fu)), ((uint8_t)(eax >> 8)), &f)));
    edi = (uint32_t)(dec32(edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    edi = (uint32_t)(dec32(edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)(eax >> 8)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)(eax >> 8)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x51u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x51u)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0xBC005051u), (uint8_t)(add8(TL8((uint32_t)(edx + 0xBC005051u)), ((uint8_t)eax), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(eax >> 8)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + edx*2), (uint8_t)(add8(TL8((uint32_t)(edx + edx*2)), ((uint8_t)eax), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x52u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x52u)), ((uint8_t)ebx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + edx*2 + 0x52B40050u), (uint8_t)(add8(TL8((uint32_t)(edx + edx*2 + 0x52B40050u)), ((uint8_t)eax), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)edx), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x53u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x53u)), ((uint8_t)eax), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xB1005053u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0xB1005053u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)(eax >> 8)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x54u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x54u)), ((uint8_t)eax), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x54u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x54u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0xD2005054u), (uint8_t)(add8(TL8((uint32_t)(edx + 0xD2005054u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0x28005055u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x28005055u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)(ecx >> 8)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x58u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x58u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + ebx*2 + 0x58D60050u), (uint8_t)(add8(TL8((uint32_t)(eax + ebx*2 + 0x58D60050u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x59u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x59u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + ebx*2 + 0x50u), (uint8_t)(add8(TL8((uint32_t)(ecx + ebx*2 + 0x50u)), ((uint8_t)(ebx >> 8)), &f)));
    TS8((uint32_t)(ecx + ebx*2 + 0x59960050u), (uint8_t)(add8(TL8((uint32_t)(ecx + ebx*2 + 0x59960050u)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)ebx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x1500505Au), (uint8_t)(add8(TL8((uint32_t)(0x1500505Au)), ((uint8_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2F00505Au), (uint8_t)(add8(TL8((uint32_t)(0x2F00505Au)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + ebx*2 + 0x50u), (uint8_t)(add8(TL8((uint32_t)(edx + ebx*2 + 0x50u)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(edx + ebx*2 + 0x50u), (uint8_t)(add8(TL8((uint32_t)(edx + ebx*2 + 0x50u)), ((uint8_t)(eax >> 8)), &f)));
    TS8((uint32_t)(edx + ebx*2 + 0x5B630050u), (uint8_t)(add8(TL8((uint32_t)(edx + ebx*2 + 0x5B630050u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x5Bu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x5Bu)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xB000505Bu), (uint8_t)(add8(TL8((uint32_t)(ecx + 0xB000505Bu)), ((uint8_t)edx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0xD900505Bu), (uint8_t)(add8(TL8((uint32_t)(edx + 0xD900505Bu)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f)));
    esp = M32(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(ecx >> 8)), &f)));
    esp = M32(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xC100505Cu), (uint8_t)(add8(TL8((uint32_t)(esi + 0xC100505Cu)), ((uint8_t)ecx), &f)));
    esp = M32(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)(eax >> 8)), &f)) << 8);
    esp = M32(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x60u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x60u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    { uint32_t s_ = esp; esp -= 32; M32(esp + 28) = eax; M32(esp + 24) = ecx; M32(esp + 20) = edx; M32(esp + 16) = ebx; M32(esp + 12) = s_; M32(esp + 8) = ebp; M32(esp + 4) = esi; M32(esp) = edi; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0xC7005061u), (uint8_t)(add8(TL8((uint32_t)(0xC7005061u)), ((uint8_t)(eax >> 8)), &f)));
    TS32((uint32_t)(eax + 0xC3005CE7u), (uint32_t)(add32(TL32((uint32_t)(eax + 0xC3005CE7u)), edx, &f)));
    SPILL(); rt_int3(c, 0x5062F7u);
    { SPILL(); rt_call(c, 0x5062F8u); return; }
}

void f_506300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_506300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CE790u));
    if (f.zf) goto L_50631D;
    goto L_506312;
L_506312:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50631Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50631D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_506330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_506330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DFC7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CE788u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(esi + 0x3Cu));
    { uint32_t v_ = 0x506410u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50637Au; SPILL(); f_565DF3(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x5CE790u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x5CE790u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5063B4u; SPILL(); f_4B7EE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5063C2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5063E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5063E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5063EBu; SPILL(); f_506330(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5063FF;
    goto L_5063F1;
L_5063F1:
    { uint32_t v_ = 0x264u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5063FCu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5063FF:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_506410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_506410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E008u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, TL32((uint32_t)(edi)), &f);
    if (f.zf) goto L_506472;
    goto L_506461;
L_506461:
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506469u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_506461;
    goto L_506472;
L_506472:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506480u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5064A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5064A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E077u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(edi + 0xCu));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CE788u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5064F1u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x5CE790u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x1Cu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x3F000000u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x3F000000u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5CE790u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x3F000000u));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x3F000000u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(edi + 0x3Cu));
    { uint32_t v_ = 0x506410u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4DF190u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506559u; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x506579u; SPILL(); f_506E00(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x506581u; SPILL(); f_5075E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5065A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5065A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_506DE2;
    goto L_5065B9;
L_5065B9:
    { jt_ = TL32((uint32_t)(eax*4 + 0x506DECu)); goto L_dispatch; }
L_5065C0:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x31u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5065DAu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x35u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5065FEu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x54u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506622u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x12Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506649u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x144u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0xEu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506670u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x15Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0xFu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506697u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x174u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x41u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5066BEu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x21Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x44u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5066E5u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x234u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x53u);
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x50670Cu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x204u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x57u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506733u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x24Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x45u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x50675Au; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1ECu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x42u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506781u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1A4u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x51u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5067A8u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)((uint32_t)(edi + 0x1D4u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x43u);
    goto L_506DC3;
L_5067C2:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x32u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5067DCu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x36u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506800u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x54u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506824u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x12Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x50684Bu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x144u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x13u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506872u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x15Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506899u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x174u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x10u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5068C0u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x21Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x12u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5068E7u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x234u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x11u);
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x50690Eu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x204u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x14u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506935u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x24Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x21u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x50695Cu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1ECu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x22u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506983u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1A4u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1Bu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5069AAu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)((uint32_t)(edi + 0x1D4u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x20u);
    goto L_506DC3;
L_5069C4:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x33u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x5069DEu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x37u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506A02u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x54u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506A26u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x12Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x7u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506A4Du; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x144u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x16u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506A74u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x15Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x17u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506A9Bu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x174u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x61u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506AC2u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x21Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x63u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506AE9u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x234u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x62u);
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506B10u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x204u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x64u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506B37u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x24Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x67u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506B5Eu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1ECu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x68u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506B85u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1A4u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x65u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506BACu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)((uint32_t)(edi + 0x1D4u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x66u);
    goto L_506DC3;
L_506BC6:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x34u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506BE0u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x38u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506C04u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x54u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0xAu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506C28u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x12Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0xBu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506C4Fu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x144u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x18u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506C76u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x15Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506C9Du; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x174u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x6Du);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506CC4u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x21Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x6Fu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506CEBu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x234u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x6Eu);
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506D12u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x204u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x70u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506D39u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x24Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x73u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506D60u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1ECu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x74u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506D87u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1A4u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x71u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506DAEu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)((uint32_t)(edi + 0x1D4u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x72u);
L_506DC3:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x506DD5u; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x18Cu));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
L_506DE2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x5065A0u: goto L_5065A0; case 0x5065B9u: goto L_5065B9; case 0x5065C0u: goto L_5065C0; case 0x5067C2u: goto L_5067C2; case 0x5069C4u: goto L_5069C4; case 0x506BC6u: goto L_506BC6; case 0x506DC3u: goto L_506DC3; case 0x506DE2u: goto L_506DE2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_506DEC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_506DEC:
    TS8((uint32_t)(ebp + 0x50u), (uint8_t)(shl8(TL8((uint32_t)(ebp + 0x50u)), (uint8_t)0x0u, &f)));
    esp += 20587; SPILL(); return;
}

void f_506E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_506E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    esp -= 4; M32(esp) = 0x506E13u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506E2Du; SPILL(); f_42B130(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x15555554u);
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_50750A;
    goto L_506E44;
L_506E44:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x54u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x48u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x48u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x506E69u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506E83u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_507514;
    goto L_506E95;
L_506E95:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x6Cu));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0x60u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x60u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0x60u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x60u)) & ((uint16_t)eax)), &f)));
    TS16((uint32_t)(esi + 0x60u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x60u)) | (uint16_t)0x8u), &f)));
    esp -= 4; M32(esp) = 0x506EBFu; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506ED9u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_50751E;
    goto L_506EEB;
L_506EEB:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x84u));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFDu);
    TS16((uint32_t)(esi + 0x78u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x78u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x506F0Eu; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506F2Bu; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x88u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_507528;
    goto L_506F40;
L_506F40:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x9Cu));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFDu);
    TS16((uint32_t)(esi + 0x90u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x90u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x506F69u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506F86u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_507532;
    goto L_506F9B;
L_506F9B:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xB4u));
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFDu);
    TS16((uint32_t)(esi + 0xA8u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xA8u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x506FC4u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x506FE1u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_50753C;
    goto L_506FF6;
L_506FF6:
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0xCCu));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFDu);
    TS16((uint32_t)(esi + 0xC0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xC0u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x507021u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50703Au; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_507546;
    goto L_50704C;
L_50704C:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x80010000u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507074u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_507550;
    goto L_507086;
L_507086:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)(esi + 0xE4u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0xD8u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xD8u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0xD8u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xD8u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x5070B6u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5070CFu; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_50755A;
    goto L_5070E1;
L_5070E1:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x80020000u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507109u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_507564;
    goto L_50711B;
L_50711B:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)(esi + 0xFCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0xF0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xF0u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0xF0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xF0u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x50714Bu; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507164u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_50756E;
    goto L_507176;
L_507176:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x80040000u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50719Eu; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_507578;
    goto L_5071B0;
L_5071B0:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)(esi + 0x114u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0x108u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x108u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0x108u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x108u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x5071E0u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5071F9u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_507582;
    goto L_50720B;
L_50720B:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x80080000u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507233u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_50758C;
    goto L_507245;
L_507245:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x12Cu));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0x120u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x120u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0x120u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x120u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x507273u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2000u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507290u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x130u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_507596;
    goto L_5072A5;
L_5072A5:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x144u));
    TS32((uint32_t)(esi + 0x130u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0x138u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x138u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0x138u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x138u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x5072D6u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x8000u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5072F3u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x148u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_5075A0;
    goto L_507308;
L_507308:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x15Cu));
    TS32((uint32_t)(esi + 0x148u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0x150u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x150u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0x150u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x150u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x507339u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507356u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_5075AA;
    goto L_50736B;
L_50736B:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x174u));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0x168u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x168u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0x168u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x168u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x50739Cu; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x174u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x4000u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5073B9u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x178u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_5075B4;
    goto L_5073CE;
L_5073CE:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x18Cu));
    TS32((uint32_t)(esi + 0x178u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi + 0x180u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x180u)) | (uint16_t)0x2u), &f)));
    TS16((uint32_t)(esi + 0x180u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x180u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x5073FFu; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50741Cu; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_5075BE;
    goto L_507431;
L_507431:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x1A4u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFDu);
    TS16((uint32_t)(esi + 0x198u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x198u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x50745Au; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507477u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_5075C8;
    goto L_50748C;
L_50748C:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x1BCu));
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFDu);
    TS16((uint32_t)(esi + 0x1B0u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x1B0u)) & ((uint16_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x5074B5u; SPILL(); f_4DF300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1BCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5074D2u; SPILL(); f_42B130(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.cf) goto L_5075D2;
    goto L_5074E5;
L_5074E5:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)0xFFFDu);
    TS16((uint32_t)(esi + 0x1C8u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x1C8u)) & ((uint16_t)eax)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50750A:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507514u; SPILL(); f_5658FD(c); RELOAD();
L_507514:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50751Eu; SPILL(); f_5658FD(c); RELOAD();
L_50751E:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507528u; SPILL(); f_5658FD(c); RELOAD();
L_507528:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507532u; SPILL(); f_5658FD(c); RELOAD();
L_507532:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50753Cu; SPILL(); f_5658FD(c); RELOAD();
L_50753C:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507546u; SPILL(); f_5658FD(c); RELOAD();
L_507546:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507550u; SPILL(); f_5658FD(c); RELOAD();
L_507550:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50755Au; SPILL(); f_5658FD(c); RELOAD();
L_50755A:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507564u; SPILL(); f_5658FD(c); RELOAD();
L_507564:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50756Eu; SPILL(); f_5658FD(c); RELOAD();
L_50756E:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507578u; SPILL(); f_5658FD(c); RELOAD();
L_507578:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507582u; SPILL(); f_5658FD(c); RELOAD();
L_507582:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50758Cu; SPILL(); f_5658FD(c); RELOAD();
L_50758C:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507596u; SPILL(); f_5658FD(c); RELOAD();
L_507596:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5075A0u; SPILL(); f_5658FD(c); RELOAD();
L_5075A0:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5075AAu; SPILL(); f_5658FD(c); RELOAD();
L_5075AA:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5075B4u; SPILL(); f_5658FD(c); RELOAD();
L_5075B4:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5075BEu; SPILL(); f_5658FD(c); RELOAD();
L_5075BE:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5075C8u; SPILL(); f_5658FD(c); RELOAD();
L_5075C8:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5075D2u; SPILL(); f_5658FD(c); RELOAD();
L_5075D2:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5075DCu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x5075DCu);
    { SPILL(); rt_call(c, 0x5075DDu); return; }
}

void f_5075E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5075E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x400u);
    edi = (uint32_t)((uint32_t)(ecx + 0x1D4u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x2000u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x4000u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x8000u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x1000u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x400u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x4000u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x2000u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1000u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x8000u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x4000u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1000u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2000u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x400u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x8000u);
L_507680:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(eax, TL32((uint32_t)(edi)), &f);
    if (f.zf) goto L_5076A7;
    goto L_507696;
L_507696:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50769Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_507696;
    goto L_5076A7;
L_5076A7:
    eax = (uint32_t)((uint32_t)0xFFF9u);
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi + 0xCu)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + ebx*4 + 0xFFFFFFB4u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5076C6u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x15555554u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_50770A;
    goto L_5076D7;
L_5076D7:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xFFFDu);
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi + 0xCu)) & ((uint16_t)eax)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    (void)sub32(ebx, (uint32_t)0x6u, &f);
    if (f.cf) goto L_507680;
    goto L_5076F7;
L_5076F7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x507704u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50770A:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507714u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x507714u);
    { SPILL(); rt_call(c, 0x507715u); return; }
}

void f_507720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_507754;
    goto L_507738;
L_507738:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
L_507740:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), edx, &f);
    if (!f.cf) goto L_50774A;
    goto L_507745;
L_507745:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_50774E;
L_50774A:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_50774E:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_507740;
    goto L_507754;
L_507754:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_50776F;
    goto L_507758;
L_507758:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_50776F;
    goto L_50775F;
L_50775F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50776F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50777Fu; SPILL(); f_4D0420(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507790u; SPILL(); f_4CB4D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5077B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5077B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x29ACu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(edx + 0x29ACu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx + 0x29ACu)) ^ ((uint8_t)eax)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x29ACu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_5077F4;
    goto L_5077D8;
L_5077D8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5077EC;
    goto L_5077DC;
L_5077DC:
    TS32((uint32_t)(edx + 0x29B0u), (uint32_t)((uint32_t)0x78u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5077EC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(edx + 0x29ACu), (uint8_t)(((uint8_t)eax)));
L_5077F4:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_507810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CE820u));
    if (f.zf) goto L_50782D;
    goto L_507822;
L_507822:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50782Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50782D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_507840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507840:
    eax = (uint32_t)((uint32_t)0x14Eu);
    esp += 4; SPILL(); return;
}

void f_507850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x50785Bu; SPILL(); f_504000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


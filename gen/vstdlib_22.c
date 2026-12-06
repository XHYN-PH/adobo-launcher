#include "funcs_vstdlib.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_111D735(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111D735:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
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
    if (f.zf) goto L_111D790;
    goto L_111D78A;
L_111D78A:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x2Du));
    goto L_111D794;
L_111D790:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x20u));
L_111D794:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_111D7D6;
    goto L_111D79F;
L_111D79F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_111D876;
    goto L_111D7A7;
L_111D7A7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_111D876;
    goto L_111D7AF;
L_111D7AF:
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
L_111D7CE:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_111DFE1;
L_111D7D6:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_111D876;
    goto L_111D7DF;
L_111D7DF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x80000000u);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_111D7F7;
    goto L_111D7F1;
L_111D7F1:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_111D812;
    goto L_111D7F7;
L_111D7F7:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000000u), &f);
    if (!f.zf) goto L_111D812;
    goto L_111D7FF;
L_111D7FF:
    { uint32_t v_ = 0x1127254u; esp -= 4; M32(esp) = v_; }
    goto L_111D859;
L_111D806:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111D812u; SPILL(); f_11128D9(c); RELOAD();
L_111D812:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_111D82E;
    goto L_111D81A;
L_111D81A:
    (void)sub32(ecx, (uint32_t)0xC0000000u, &f);
    if (!f.zf) goto L_111D82E;
    goto L_111D822;
L_111D822:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_111D854;
    goto L_111D827;
L_111D827:
    { uint32_t v_ = 0x112724Cu; esp -= 4; M32(esp) = v_; }
    goto L_111D83C;
L_111D82E:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_111D854;
    goto L_111D832;
L_111D832:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_111D854;
    goto L_111D837;
L_111D837:
    { uint32_t v_ = 0x1127244u; esp -= 4; M32(esp) = v_; }
L_111D83C:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111D847u; SPILL(); f_1119D5B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_111D806;
    goto L_111D84E;
L_111D84E:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x5u));
    goto L_111D86F;
L_111D854:
    { uint32_t v_ = 0x112723Cu; esp -= 4; M32(esp) = v_; }
L_111D859:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111D864u; SPILL(); f_1119D5B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_111D806;
    goto L_111D86B;
L_111D86B:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x6u));
L_111D86F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_111DFE1;
L_111D876:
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
    ecx = (uint32_t)((uint32_t)0x112BDA0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    if (f.zf) goto L_111DB61;
    goto L_111D8C5;
L_111D8C5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.sf) goto L_111D8D8;
    goto L_111D8C9;
L_111D8C9:
    eax = (uint32_t)((uint32_t)0x112BF00u);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
L_111D8D8:
    if (f.zf) goto L_111DB61;
    goto L_111D8DE;
L_111D8DE:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x54u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    if (f.zf) goto L_111DB57;
    goto L_111D8F0;
L_111D8F0:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.cf) goto L_111D916;
    goto L_111D905;
L_111D905:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC6u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
L_111D916:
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
    if (!f.cf) goto L_111DBFD;
    goto L_111D956;
L_111D956:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_111DBFD;
    goto L_111D95F;
L_111D95F:
    esi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_111DBFD;
    goto L_111D96D;
L_111D96D:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_111D987;
    goto L_111D977;
L_111D977:
    esi = (uint32_t)(logic32(0, &f));
L_111D979:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
L_111D97C:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    goto L_111DB59;
L_111D987:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_111D9AD;
    goto L_111D98E;
L_111D98E:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_111D9AD;
    goto L_111D998;
L_111D998:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (!f.zf) goto L_111D9AD;
    goto L_111D99D;
L_111D99D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (!f.zf) goto L_111D9AD;
    goto L_111D9A2;
L_111D9A2:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_111DB59;
L_111D9AD:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_111D9C5;
    goto L_111D9B2;
L_111D9B2:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_111D9C5;
    goto L_111D9BC;
L_111D9BC:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (!f.zf) goto L_111D9C5;
    goto L_111D9C1;
L_111D9C1:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_111D979;
    goto L_111D9C5;
L_111D9C5:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)) & esi), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_111D9D2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_111DA36;
    goto L_111D9E1;
L_111D9E1:
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFFE0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_111D9EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_111DA0F;
    goto L_111DA0B;
L_111DA0B:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_111DA16;
    goto L_111DA0F;
L_111DA0F:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x1u);
L_111DA16:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    if (f.zf) goto L_111DA22;
    goto L_111DA1F;
L_111DA1F:
    TS16((uint32_t)(esi), (uint16_t)(inc16(TL16((uint32_t)(esi)), &f)));
L_111DA22:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_111D9EE;
    goto L_111DA33;
L_111DA33:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_111DA36:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_111D9D2;
    goto L_111DA45;
L_111DA45:
    edi = (uint32_t)(add32(edi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_111DA8B;
    goto L_111DA50;
L_111DA50:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_111DA86;
    goto L_111DA59;
L_111DA59:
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
    if ((!f.zf && f.sf == f.of)) goto L_111DA50;
    goto L_111DA86;
L_111DA86:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_111DAD8;
    goto L_111DA8B;
L_111DA8B:
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.sf) goto L_111DAD8;
    goto L_111DA96;
L_111DA96:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, eax, &f));
L_111DA9F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_111DAA8;
    goto L_111DAA5;
L_111DAA5:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
L_111DAA8:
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
    if (!f.zf) goto L_111DA9F;
    goto L_111DACE;
L_111DACE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f);
    if (f.zf) goto L_111DAD8;
    goto L_111DAD3;
L_111DAD3:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_111DAD8:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_111DAF4;
    goto L_111DAE3;
L_111DAE3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_111DB28;
    goto L_111DAF4;
L_111DAF4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_111DB25;
    goto L_111DAFA;
L_111DAFA:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_111DB20;
    goto L_111DB04;
L_111DB04:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_111DB1A;
    goto L_111DB13;
L_111DB13:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_111DB28;
L_111DB1A:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_111DB28;
L_111DB20:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_111DB28;
L_111DB25:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_111DB28:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_111DBDD;
    goto L_111DB36;
L_111DB36:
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
L_111DB57:
    esi = (uint32_t)(logic32(0, &f));
L_111DB59:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_111D8DE;
    goto L_111DB61;
L_111DB61:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0x3FFFu);
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.cf) goto L_111DE19;
    goto L_111DB7A;
L_111DB7A:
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
    if (!f.cf) goto L_111DDFB;
    goto L_111DBAF;
L_111DBAF:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_111DDFB;
    goto L_111DBB8;
L_111DBB8:
    eax = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_111DDFB;
    goto L_111DBC6;
L_111DBC6:
    eax = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_111DC1B;
    goto L_111DBD0;
L_111DBD0:
    eax = (uint32_t)(logic32(0, &f));
L_111DBD2:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_111DE16;
L_111DBDD:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFA8u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edi));
    goto L_111DB57;
L_111DBFD:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_111D97C;
L_111DC1B:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_111DC3F;
    goto L_111DC22;
L_111DC22:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_111DC3F;
    goto L_111DC2C;
L_111DC2C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (!f.zf) goto L_111DC3F;
    goto L_111DC31;
L_111DC31:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_111DC3F;
    goto L_111DC36;
L_111DC36:
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_111DE19;
L_111DC3F:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_111DC5C;
    goto L_111DC44;
L_111DC44:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_111DC5C;
    goto L_111DC4E;
L_111DC4E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_111DC5C;
    goto L_111DC53;
L_111DC53:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f);
    if (f.zf) goto L_111DBD2;
    goto L_111DC5C;
L_111DC5C:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_111DC69:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_111DCC3;
    goto L_111DC78;
L_111DC78:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFE0u));
L_111DC82:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_111DCA0;
    goto L_111DC9C;
L_111DC9C:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_111DCA7;
    goto L_111DCA0;
L_111DCA0:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1u);
L_111DCA7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(ebx));
    if (f.zf) goto L_111DCB3;
    goto L_111DCB0;
L_111DCB0:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_111DCB3:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_111DC82;
    goto L_111DCC3;
L_111DCC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_111DC69;
    goto L_111DCD2;
L_111DCD2:
    esi = (uint32_t)(add32(esi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_111DD14;
    goto L_111DCDD;
L_111DCDD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_111DD0F;
    goto L_111DCE4;
L_111DCE4:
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
    if ((!f.zf && f.sf == f.of)) goto L_111DCDD;
    goto L_111DD0F;
L_111DD0F:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_111DD61;
    goto L_111DD14;
L_111DD14:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.sf) goto L_111DD61;
    goto L_111DD1F;
L_111DD1F:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(add32(esi, eax, &f));
L_111DD28:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_111DD31;
    goto L_111DD2E;
L_111DD2E:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_111DD31:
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
    if (!f.zf) goto L_111DD28;
    goto L_111DD57;
L_111DD57:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), eax, &f);
    if (f.zf) goto L_111DD61;
    goto L_111DD5C;
L_111DD5C:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_111DD61:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_111DD7D;
    goto L_111DD6C;
L_111DD6C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_111DDB1;
    goto L_111DD7D;
L_111DD7D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_111DDAE;
    goto L_111DD83;
L_111DD83:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_111DDA9;
    goto L_111DD8D;
L_111DD8D:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_111DDA3;
    goto L_111DD9C;
L_111DD9C:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_111DDB1;
L_111DDA3:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_111DDB1;
L_111DDA9:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_111DDB1;
L_111DDAE:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_111DDB1:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_111DDDE;
    goto L_111DDBB;
L_111DDBB:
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
    goto L_111DE19;
L_111DDDE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFA4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)esi));
    goto L_111DE19;
L_111DDFB:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
L_111DE16:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_111DE19:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x1u), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_111DE5B;
    goto L_111DE2B;
L_111DE2B:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_111DE5B;
    goto L_111DE32;
L_111DE32:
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
    goto L_111D7CE;
L_111DE5B:
    (void)sub32(edi, (uint32_t)0x15u, &f);
    if ((f.zf || f.sf != f.of)) goto L_111DE63;
    goto L_111DE60;
L_111DE60:
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_111DE63:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3FFEu, &f));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x8u);
L_111DE7C:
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
    if (!f.zf) goto L_111DE7C;
    goto L_111DEA4;
L_111DEA4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_111DEDA;
    goto L_111DEA8;
L_111DEA8:
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    if ((f.zf || f.sf != f.of)) goto L_111DEDA;
    goto L_111DEB2;
L_111DEB2:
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
    if ((!f.zf && f.sf == f.of)) goto L_111DEB2;
    goto L_111DEDA;
L_111DEDA:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)(edx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_111DFA3;
    goto L_111DEEE;
L_111DEEE:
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
    if (f.cf) goto L_111DF3D;
    goto L_111DF39;
L_111DF39:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_111DF55;
    goto L_111DF3D;
L_111DF3D:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_111DF4B;
    goto L_111DF46;
L_111DF46:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_111DF4E;
    goto L_111DF4B;
L_111DF4B:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_111DF4E:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_111DF55;
    goto L_111DF54;
L_111DF54:
    ecx = (uint32_t)(inc32(ecx, &f));
L_111DF55:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_111DF66;
    goto L_111DF62;
L_111DF62:
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_111DF67;
    goto L_111DF66;
L_111DF66:
    ecx = (uint32_t)(inc32(ecx, &f));
L_111DF67:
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
    if ((!f.zf && f.sf == f.of)) goto L_111DEEE;
    goto L_111DFA3;
L_111DFA3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x35u, &f);
    if ((f.sf == f.of)) goto L_111DFBB;
    goto L_111DFAD;
L_111DFAD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    goto L_111DFF6;
L_111DFB2:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_111DFC0;
    goto L_111DFB7;
L_111DFB7:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x30u));
    ebx = (uint32_t)(dec32(ebx, &f));
L_111DFBB:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_111DFB2;
    goto L_111DFC0;
L_111DFC0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_111DFCC;
    goto L_111DFC8;
L_111DFC8:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS16((uint32_t)(eax), (uint16_t)(inc16(TL16((uint32_t)(eax)), &f)));
L_111DFCC:
    TS8((uint32_t)(ebx), (uint8_t)(inc8(TL8((uint32_t)(ebx)), &f)));
L_111DFCE:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), ((uint8_t)eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
L_111DFE1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x111DFEEu; SPILL(); f_1112371(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_111DFF0:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_111DFFA;
    goto L_111DFF5;
L_111DFF5:
    ebx = (uint32_t)(dec32(ebx, &f));
L_111DFF6:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_111DFF0;
    goto L_111DFFA;
L_111DFFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_111DFCE;
    goto L_111E001;
L_111E001:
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
    goto L_111D7CE;
}

void f_111E02D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111E02D:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_111E035;
    goto L_111E034;
L_111E034:
    eax = (uint32_t)(inc32(eax, &f));
L_111E035:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_111E03D;
    goto L_111E03A;
L_111E03A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
L_111E03D:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_111E045;
    goto L_111E042;
L_111E042:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_111E045:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_111E04D;
    goto L_111E04A;
L_111E04A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
L_111E04D:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_111E055;
    goto L_111E052;
L_111E052:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
L_111E055:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_111E060;
    goto L_111E05D;
L_111E05D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_111E060:
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x200u);
    if (f.zf) goto L_111E094;
    goto L_111E071;
L_111E071:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (f.zf) goto L_111E08F;
    goto L_111E079;
L_111E079:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_111E088;
    goto L_111E07D;
L_111E07D:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_111E094;
    goto L_111E081;
L_111E081:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    goto L_111E094;
L_111E088:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    goto L_111E094;
L_111E08F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_111E094:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x30000u), &f));
    if (f.zf) goto L_111E0AA;
    goto L_111E09E;
L_111E09E:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_111E0AC;
    goto L_111E0A6;
L_111E0A6:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    goto L_111E0AC;
L_111E0AA:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
L_111E0AC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_111E0BA;
    goto L_111E0B5;
L_111E0B5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_111E0BA:
    esp += 4; SPILL(); return;
}

void f_111E0BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111E0BB:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_111E0C7;
    goto L_111E0C2;
L_111E0C2:
    eax = (uint32_t)((uint32_t)0x80u);
L_111E0C7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x200u);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_111E0D6;
    goto L_111E0D4;
L_111E0D4:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
L_111E0D6:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_111E0E0;
    goto L_111E0DB;
L_111E0DB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_111E0E0:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_111E0EA;
    goto L_111E0E5;
L_111E0E5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_111E0EA:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_111E0F4;
    goto L_111E0EF;
L_111E0EF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_111E0F4:
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(edx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_111E103;
    goto L_111E101;
L_111E101:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
L_111E103:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    if (f.zf) goto L_111E12D;
    goto L_111E10E;
L_111E10E:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_111E128;
    goto L_111E112;
L_111E112:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_111E121;
    goto L_111E116;
L_111E116:
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_111E12D;
    goto L_111E11A;
L_111E11A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x6000u), &f));
    goto L_111E12D;
L_111E121:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4000u), &f));
    goto L_111E12D;
L_111E128:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
L_111E12D:
    ecx = (uint32_t)((uint32_t)0x3000000u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (f.zf) goto L_111E155;
    goto L_111E13F;
L_111E13F:
    (void)sub32(edx, (uint32_t)0x2000000u, &f);
    if (f.zf) goto L_111E151;
    goto L_111E147;
L_111E147:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_111E15A;
    goto L_111E14B;
L_111E14B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    esp += 4; SPILL(); return;
L_111E151:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    esp += 4; SPILL(); return;
L_111E155:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8040u), &f));
L_111E15A:
    esp += 4; SPILL(); return;
}

void f_111E15B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111E15B:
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
    if (f.zf) goto L_111E178;
    goto L_111E175;
L_111E175:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_111E178:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_111E180;
    goto L_111E17D;
L_111E17D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_111E180:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_111E188;
    goto L_111E185;
L_111E185:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_111E188:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_111E190;
    goto L_111E18D;
L_111E18D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_111E190:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_111E198;
    goto L_111E195;
L_111E195:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_111E198:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_111E1A3;
    goto L_111E19D;
L_111E19D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_111E1A3:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edi = (uint32_t)((uint32_t)0x300u);
    if (f.zf) goto L_111E1DA;
    goto L_111E1B6;
L_111E1B6:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_111E1D4;
    goto L_111E1BD;
L_111E1BD:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_111E1CC;
    goto L_111E1C4;
L_111E1C4:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_111E1DA;
    goto L_111E1C8;
L_111E1C8:
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    goto L_111E1DA;
L_111E1CC:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_111E1DA;
L_111E1D4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_111E1DA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    if (f.zf) goto L_111E1EE;
    goto L_111E1DE;
L_111E1DE:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_111E1F4;
    goto L_111E1E6;
L_111E1E6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_111E1F4;
L_111E1EE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_111E1F4:
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_111E204;
    goto L_111E1FE;
L_111E1FE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_111E204:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_111E2CD;
    goto L_111E21F;
L_111E21F:
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x111E226u; SPILL(); f_111E02D(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = c->fpu_cw;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_111E240;
    goto L_111E23D;
L_111E23D:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_111E240:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_111E248;
    goto L_111E245;
L_111E245:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_111E248:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_111E250;
    goto L_111E24D;
L_111E24D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_111E250:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_111E258;
    goto L_111E255;
L_111E255:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_111E258:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_111E260;
    goto L_111E25D;
L_111E25D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_111E260:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_111E26B;
    goto L_111E265;
L_111E265:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_111E26B:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    if (f.zf) goto L_111E29C;
    goto L_111E274;
L_111E274:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_111E296;
    goto L_111E27B;
L_111E27B:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_111E28E;
    goto L_111E282;
L_111E282:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_111E29C;
    goto L_111E286;
L_111E286:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_111E29C;
L_111E28E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_111E29C;
L_111E296:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_111E29C:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x300u), &f));
    if (f.zf) goto L_111E2B4;
    goto L_111E2A4;
L_111E2A4:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_111E2BA;
    goto L_111E2AC;
L_111E2AC:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_111E2BA;
L_111E2B4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_111E2BA:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_111E2C8;
    goto L_111E2C2;
L_111E2C2:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_111E2C8:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    eax = (uint32_t)(edx);
L_111E2CD:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x11951A0u)), esi, &f);
    if (f.zf) goto L_111E468;
    goto L_111E2DB;
L_111E2DB:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x308031Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_111E2F2;
    goto L_111E2EF;
L_111E2EF:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_111E2F2:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_111E2FC;
    goto L_111E2F9;
L_111E2F9:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x8u), &f));
L_111E2FC:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_111E306;
    goto L_111E303;
L_111E303:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x4u), &f));
L_111E306:
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_111E310;
    goto L_111E30D;
L_111E30D:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2u), &f));
L_111E310:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_111E31A;
    goto L_111E317;
L_111E317:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1u), &f));
L_111E31A:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_111E327;
    goto L_111E321;
L_111E321:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x80000u), &f));
L_111E327:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x6000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    if (f.zf) goto L_111E35C;
    goto L_111E332;
L_111E332:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_111E356;
    goto L_111E33A;
L_111E33A:
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_111E34E;
    goto L_111E342;
L_111E342:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_111E35C;
    goto L_111E346;
L_111E346:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x300u), &f));
    goto L_111E35C;
L_111E34E:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x200u), &f));
    goto L_111E35C;
L_111E356:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x100u), &f));
L_111E35C:
    edi = (uint32_t)((uint32_t)0x8040u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (f.zf) goto L_111E384;
    goto L_111E368;
L_111E368:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_111E37C;
    goto L_111E36F;
L_111E36F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_111E38A;
    goto L_111E374;
L_111E374:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1000000u), &f));
    goto L_111E38A;
L_111E37C:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3000000u), &f));
    goto L_111E38A;
L_111E384:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2000000u), &f));
L_111E38A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x8u))), &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_111E3A3;
    goto L_111E39C;
L_111E39C:
    eax = (uint32_t)(esi);
    goto L_111E453;
L_111E3A3:
    esp -= 4; M32(esp) = 0x111E3A8u; SPILL(); f_111E0BB(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x111E3B1u; SPILL(); f_111EE4A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->mxcsr;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_111E3C2;
    goto L_111E3BF;
L_111E3BF:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_111E3C2:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_111E3CD;
    goto L_111E3CA;
L_111E3CA:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_111E3CD:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_111E3D8;
    goto L_111E3D5;
L_111E3D5:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_111E3D8:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x800u), &f);
    if (f.zf) goto L_111E3E3;
    goto L_111E3E0;
L_111E3E0:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_111E3E3:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_111E3EE;
    goto L_111E3EB;
L_111E3EB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_111E3EE:
    esi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(esi & ecx), &f);
    if (f.zf) goto L_111E3FD;
    goto L_111E3F7;
L_111E3F7:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_111E3FD:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    if (f.zf) goto L_111E427;
    goto L_111E403;
L_111E403:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_111E425;
    goto L_111E40A;
L_111E40A:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_111E41D;
    goto L_111E411;
L_111E411:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_111E427;
    goto L_111E415;
L_111E415:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_111E427;
L_111E41D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_111E427;
L_111E425:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
L_111E427:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (f.zf) goto L_111E44B;
    goto L_111E42E;
L_111E42E:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_111E443;
    goto L_111E436;
L_111E436:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_111E451;
    goto L_111E43B;
L_111E43B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1000000u), &f));
    goto L_111E451;
L_111E443:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3000000u), &f));
    goto L_111E451;
L_111E44B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2000000u), &f));
L_111E451:
    eax = (uint32_t)(edx);
L_111E453:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xCu))), &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8031Fu), &f);
    if (f.zf) goto L_111E468;
    goto L_111E463;
L_111E463:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
L_111E468:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_111E46D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111E46D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_111E4D9;
    goto L_111E47E;
L_111E47E:
    (void)sub32(ecx, TL32((uint32_t)(0x1195064u)), &f);
    if (!f.cf) goto L_111E4D9;
    goto L_111E486;
L_111E486:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1195080u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_111E4D9;
    goto L_111E4A3;
L_111E4A3:
    (void)sub32(TL32((uint32_t)(eax + esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_111E4D9;
    goto L_111E4A9;
L_111E4A9:
    (void)sub32(TL32((uint32_t)(0x1193394u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_111E4CF;
    goto L_111E4B2;
L_111E4B2:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_111E4C6;
    goto L_111E4B6;
L_111E4B6:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_111E4C1;
    goto L_111E4B9;
L_111E4B9:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_111E4CF;
    goto L_111E4BC;
L_111E4BC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_111E4C9;
L_111E4C1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_111E4C9;
L_111E4C6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_111E4C9:
    { uint32_t t_ = TL32((uint32_t)(0x1120010u)); esp -= 4; M32(esp) = 0x111E4CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_111E4CF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_111E4EE;
L_111E4D9:
    esp -= 4; M32(esp) = 0x111E4DEu; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x111E4E9u; SPILL(); f_11166CF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_111E4EE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_111E4F3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111E4F3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_111E518;
    goto L_111E500;
L_111E500:
    esp -= 4; M32(esp) = 0x111E505u; SPILL(); f_11166CF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x111E50Du; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_111E513:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_111E518:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_111E524;
    goto L_111E51C;
L_111E51C:
    (void)sub32(eax, TL32((uint32_t)(0x1195064u)), &f);
    if (f.cf) goto L_111E53E;
    goto L_111E524;
L_111E524:
    esp -= 4; M32(esp) = 0x111E529u; SPILL(); f_11166CF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x111E531u; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x111E53Cu; SPILL(); f_111292B(c); RELOAD();
    goto L_111E513;
L_111E53E:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1195080u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_111E524;
    goto L_111E557;
L_111E557:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


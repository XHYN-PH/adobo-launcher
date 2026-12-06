#include "funcs_scenefilecache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F0A839(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0A839:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF11200u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_F0A898;
    goto L_F0A881;
L_F0A881:
    esp -= 4; M32(esp) = 0xF0A886u; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xF0A891u; SPILL(); f_F0358B(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_F0AED4;
L_F0A898:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
L_F0A89E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_F0A8B0;
    goto L_F0A8A4;
L_F0A8A4:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_F0A8B0;
    goto L_F0A8A8;
L_F0A8A8:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_F0A8B0;
    goto L_F0A8AC;
L_F0A8AC:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_F0A8B3;
    goto L_F0A8B0;
L_F0A8B0:
    edx = (uint32_t)(inc32(edx, &f));
    goto L_F0A89E;
L_F0A8B3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_F0A8B6;
L_F0A912:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_F0AACE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_F0ABAE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_F0AE72;
L_F0ACAE:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x5u);
L_F0ACBB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_F0ACD7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x1u);
L_F0ACFF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_F0AD8A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_F0AE0A;
L_F0AE02:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_F0AE0A;
L_F0AE07:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_F0AE6F:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_F0AE72:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x4u);
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x2u);
    goto L_F0AEBD;
L_F0AEAE:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1u);
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F0AED4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A839u: goto L_F0A839; case 0xF0A881u: goto L_F0A881; case 0xF0A898u: goto L_F0A898; case 0xF0A89Eu: goto L_F0A89E; case 0xF0A8A4u: goto L_F0A8A4; case 0xF0A8A8u: goto L_F0A8A8; case 0xF0A8ACu: goto L_F0A8AC; case 0xF0A8B0u: goto L_F0A8B0; case 0xF0A8B3u: goto L_F0A8B3; case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; case 0xF0AED4u: goto L_F0AED4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0A8C9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0A8C9;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0A91B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0A91B;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0A966(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0A966;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0A997(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0A997;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0A9DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0A9DC;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0AA14(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0AA14;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0AA28(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0AA28;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0AA6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0AA6C;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0AA81(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0AA81;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0AA8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0AA8D;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0AADE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0AADE;
L_F0A8B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_F0AADE;
    goto L_F0A8C2;
L_F0A8C2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF0AEE5u)); goto L_dispatch; }
L_F0A8C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A8D7;
    goto L_F0A8D1;
L_F0A8D1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F0A8D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0A8B6;
L_F0A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A8ED;
    goto L_F0A8E8;
L_F0A8E8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_F0A8EA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A8ED:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0A912;
    goto L_F0A8F5;
L_F0A8F5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0A906;
    goto L_F0A8F9;
L_F0A8F9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F0AA7E;
    goto L_F0A902;
L_F0A902:
    ecx = (uint32_t)(esi);
    goto L_F0A8B6;
L_F0A906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_F0A8B6;
L_F0A912:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0A91B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A926;
L_F0A926:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F0A93B;
    goto L_F0A937;
L_F0A937:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A93B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A93F;
L_F0A93F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A943;
L_F0A943:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A947;
L_F0A947:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AA7E;
    goto L_F0A94F;
L_F0A94F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F0A95D;
    goto L_F0A953;
L_F0A953:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA7E;
    goto L_F0A95D;
L_F0A95D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A961:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0A966:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0A8D1;
    goto L_F0A972;
L_F0A972:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A8E8;
    goto L_F0A987;
L_F0A987:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A902;
    goto L_F0A98F;
L_F0A98F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_F0AAA7;
L_F0A997:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_F0A9B6;
L_F0A99C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9BA;
    goto L_F0A9A0;
L_F0A9A0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0A9B0;
    goto L_F0A9A6;
L_F0A9A6:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F0A9B3;
L_F0A9B0:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0A9B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9B6:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A99C;
    goto L_F0A9BA;
L_F0A9BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_F0A937;
    goto L_F0A9CF;
L_F0A9CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D3;
L_F0A9D3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_F0A961;
    goto L_F0A9D7;
L_F0A9D7:
    goto L_F0A947;
L_F0A9DC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_F0AA0E;
    goto L_F0A9E8;
L_F0A9E8:
    goto L_F0A9F0;
L_F0A9EA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A9F0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0A9EA;
    goto L_F0A9F4;
L_F0A9F4:
    goto L_F0AA0E;
L_F0A9F6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A9CF;
    goto L_F0A9FA;
L_F0A9FA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_F0AA0B;
    goto L_F0AA00;
L_F0AA00:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AA0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA0E:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0A9F6;
    goto L_F0AA12;
L_F0AA12:
    goto L_F0A9CF;
L_F0AA14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_F0A98F;
    goto L_F0AA21;
L_F0AA21:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA28:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_F0AA3D;
    goto L_F0AA36;
L_F0AA36:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8D3;
L_F0AA3D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F0AA65;
    goto L_F0AA45;
L_F0AA45:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AA49;
L_F0AA49:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F0AA4C:
    if (!f.zf) goto L_F0A98F;
    goto L_F0AA52;
L_F0AA52:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA59:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F0A8B6;
L_F0AA65:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_F0A8EA;
L_F0AA6C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_F0AA74;
L_F0AA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AA74:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F0AA71;
    goto L_F0AA78;
L_F0AA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA7E;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AA81:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F0AA36;
    goto L_F0AA89;
L_F0AA89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_F0AA4C;
L_F0AA8D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0AADA;
    goto L_F0AA93;
L_F0AA93:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_F0AA65;
    goto L_F0AAA1;
L_F0AAA1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F0AA59;
    goto L_F0AAA5;
L_F0AAA5:
    edx = (uint32_t)(ecx);
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AADA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_F0AADE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_F0A8B6;
    goto L_F0AAE7;
L_F0AAE7:
    goto L_F0AAA7;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF0A8B6u: goto L_F0A8B6; case 0xF0A8C2u: goto L_F0A8C2; case 0xF0A8C9u: goto L_F0A8C9; case 0xF0A8D1u: goto L_F0A8D1; case 0xF0A8D3u: goto L_F0A8D3; case 0xF0A8D7u: goto L_F0A8D7; case 0xF0A8E8u: goto L_F0A8E8; case 0xF0A8EAu: goto L_F0A8EA; case 0xF0A8EDu: goto L_F0A8ED; case 0xF0A8F5u: goto L_F0A8F5; case 0xF0A8F9u: goto L_F0A8F9; case 0xF0A902u: goto L_F0A902; case 0xF0A906u: goto L_F0A906; case 0xF0A912u: goto L_F0A912; case 0xF0A91Bu: goto L_F0A91B; case 0xF0A926u: goto L_F0A926; case 0xF0A937u: goto L_F0A937; case 0xF0A93Bu: goto L_F0A93B; case 0xF0A93Fu: goto L_F0A93F; case 0xF0A943u: goto L_F0A943; case 0xF0A947u: goto L_F0A947; case 0xF0A94Fu: goto L_F0A94F; case 0xF0A953u: goto L_F0A953; case 0xF0A95Du: goto L_F0A95D; case 0xF0A961u: goto L_F0A961; case 0xF0A966u: goto L_F0A966; case 0xF0A972u: goto L_F0A972; case 0xF0A987u: goto L_F0A987; case 0xF0A98Fu: goto L_F0A98F; case 0xF0A997u: goto L_F0A997; case 0xF0A99Cu: goto L_F0A99C; case 0xF0A9A0u: goto L_F0A9A0; case 0xF0A9A6u: goto L_F0A9A6; case 0xF0A9B0u: goto L_F0A9B0; case 0xF0A9B3u: goto L_F0A9B3; case 0xF0A9B6u: goto L_F0A9B6; case 0xF0A9BAu: goto L_F0A9BA; case 0xF0A9CFu: goto L_F0A9CF; case 0xF0A9D3u: goto L_F0A9D3; case 0xF0A9D7u: goto L_F0A9D7; case 0xF0A9DCu: goto L_F0A9DC; case 0xF0A9E8u: goto L_F0A9E8; case 0xF0A9EAu: goto L_F0A9EA; case 0xF0A9F0u: goto L_F0A9F0; case 0xF0A9F4u: goto L_F0A9F4; case 0xF0A9F6u: goto L_F0A9F6; case 0xF0A9FAu: goto L_F0A9FA; case 0xF0AA00u: goto L_F0AA00; case 0xF0AA0Bu: goto L_F0AA0B; case 0xF0AA0Eu: goto L_F0AA0E; case 0xF0AA12u: goto L_F0AA12; case 0xF0AA14u: goto L_F0AA14; case 0xF0AA21u: goto L_F0AA21; case 0xF0AA28u: goto L_F0AA28; case 0xF0AA36u: goto L_F0AA36; case 0xF0AA3Du: goto L_F0AA3D; case 0xF0AA45u: goto L_F0AA45; case 0xF0AA49u: goto L_F0AA49; case 0xF0AA4Cu: goto L_F0AA4C; case 0xF0AA52u: goto L_F0AA52; case 0xF0AA59u: goto L_F0AA59; case 0xF0AA65u: goto L_F0AA65; case 0xF0AA6Cu: goto L_F0AA6C; case 0xF0AA71u: goto L_F0AA71; case 0xF0AA74u: goto L_F0AA74; case 0xF0AA78u: goto L_F0AA78; case 0xF0AA7Eu: goto L_F0AA7E; case 0xF0AA81u: goto L_F0AA81; case 0xF0AA89u: goto L_F0AA89; case 0xF0AA8Du: goto L_F0AA8D; case 0xF0AA93u: goto L_F0AA93; case 0xF0AAA1u: goto L_F0AAA1; case 0xF0AAA5u: goto L_F0AAA5; case 0xF0AAA7u: goto L_F0AAA7; case 0xF0AAB6u: goto L_F0AAB6; case 0xF0AABEu: goto L_F0AABE; case 0xF0AAC4u: goto L_F0AAC4; case 0xF0AAC7u: goto L_F0AAC7; case 0xF0AACEu: goto L_F0AACE; case 0xF0AAD8u: goto L_F0AAD8; case 0xF0AADAu: goto L_F0AADA; case 0xF0AADEu: goto L_F0AADE; case 0xF0AAE7u: goto L_F0AAE7; case 0xF0AAE9u: goto L_F0AAE9; case 0xF0AAF0u: goto L_F0AAF0; case 0xF0AAF4u: goto L_F0AAF4; case 0xF0AB06u: goto L_F0AB06; case 0xF0AB09u: goto L_F0AB09; case 0xF0AB0Du: goto L_F0AB0D; case 0xF0AB0Fu: goto L_F0AB0F; case 0xF0AB14u: goto L_F0AB14; case 0xF0AB19u: goto L_F0AB19; case 0xF0AB21u: goto L_F0AB21; case 0xF0AB24u: goto L_F0AB24; case 0xF0AB28u: goto L_F0AB28; case 0xF0AB2Du: goto L_F0AB2D; case 0xF0AB33u: goto L_F0AB33; case 0xF0AB39u: goto L_F0AB39; case 0xF0AB56u: goto L_F0AB56; case 0xF0AB58u: goto L_F0AB58; case 0xF0AB60u: goto L_F0AB60; case 0xF0AB63u: goto L_F0AB63; case 0xF0AB68u: goto L_F0AB68; case 0xF0AB6Bu: goto L_F0AB6B; case 0xF0AB76u: goto L_F0AB76; case 0xF0AB81u: goto L_F0AB81; case 0xF0AB94u: goto L_F0AB94; case 0xF0AB96u: goto L_F0AB96; case 0xF0ABA3u: goto L_F0ABA3; case 0xF0ABA8u: goto L_F0ABA8; case 0xF0ABAEu: goto L_F0ABAE; case 0xF0ABB7u: goto L_F0ABB7; case 0xF0ABB9u: goto L_F0ABB9; case 0xF0ABBEu: goto L_F0ABBE; case 0xF0ABD6u: goto L_F0ABD6; case 0xF0ABE6u: goto L_F0ABE6; case 0xF0ABF4u: goto L_F0ABF4; case 0xF0AC34u: goto L_F0AC34; case 0xF0AC3Du: goto L_F0AC3D; case 0xF0AC4Bu: goto L_F0AC4B; case 0xF0AC55u: goto L_F0AC55; case 0xF0AC62u: goto L_F0AC62; case 0xF0AC69u: goto L_F0AC69; case 0xF0AC73u: goto L_F0AC73; case 0xF0AC78u: goto L_F0AC78; case 0xF0AC7Du: goto L_F0AC7D; case 0xF0AC88u: goto L_F0AC88; case 0xF0AC8Du: goto L_F0AC8D; case 0xF0AC97u: goto L_F0AC97; case 0xF0AC9Cu: goto L_F0AC9C; case 0xF0ACA0u: goto L_F0ACA0; case 0xF0ACAEu: goto L_F0ACAE; case 0xF0ACBBu: goto L_F0ACBB; case 0xF0ACCAu: goto L_F0ACCA; case 0xF0ACD7u: goto L_F0ACD7; case 0xF0ACF4u: goto L_F0ACF4; case 0xF0ACF8u: goto L_F0ACF8; case 0xF0ACFFu: goto L_F0ACFF; case 0xF0AD08u: goto L_F0AD08; case 0xF0AD0Bu: goto L_F0AD0B; case 0xF0AD1Cu: goto L_F0AD1C; case 0xF0AD2Bu: goto L_F0AD2B; case 0xF0AD36u: goto L_F0AD36; case 0xF0AD3Du: goto L_F0AD3D; case 0xF0AD68u: goto L_F0AD68; case 0xF0AD6Du: goto L_F0AD6D; case 0xF0AD78u: goto L_F0AD78; case 0xF0AD81u: goto L_F0AD81; case 0xF0AD87u: goto L_F0AD87; case 0xF0AD8Au: goto L_F0AD8A; case 0xF0ADB0u: goto L_F0ADB0; case 0xF0ADB5u: goto L_F0ADB5; case 0xF0ADBAu: goto L_F0ADBA; case 0xF0ADC5u: goto L_F0ADC5; case 0xF0ADD6u: goto L_F0ADD6; case 0xF0ADDCu: goto L_F0ADDC; case 0xF0ADE6u: goto L_F0ADE6; case 0xF0ADF5u: goto L_F0ADF5; case 0xF0ADFCu: goto L_F0ADFC; case 0xF0AE02u: goto L_F0AE02; case 0xF0AE07u: goto L_F0AE07; case 0xF0AE0Au: goto L_F0AE0A; case 0xF0AE14u: goto L_F0AE14; case 0xF0AE37u: goto L_F0AE37; case 0xF0AE54u: goto L_F0AE54; case 0xF0AE6Fu: goto L_F0AE6F; case 0xF0AE72u: goto L_F0AE72; case 0xF0AE7Cu: goto L_F0AE7C; case 0xF0AE8Eu: goto L_F0AE8E; case 0xF0AE97u: goto L_F0AE97; case 0xF0AEAEu: goto L_F0AEAE; case 0xF0AEB5u: goto L_F0AEB5; case 0xF0AEBDu: goto L_F0AEBD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F0AAE9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F0AAE9;
L_F0AA7E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_F0AAA7;
L_F0AAA7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F0AE8E;
    goto L_F0AAB6;
L_F0AAB6:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0AACE;
    goto L_F0AABE;
L_F0AABE:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F0AAC7;
    goto L_F0AAC4;
L_F0AAC4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_F0AAC7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_F0AACE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F0AEB5;
    goto L_F0AAD8;
L_F0AAD8:
    goto L_F0AB33;
L_F0AAE9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_F0AB09;
L_F0AAF0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB14;
    goto L_F0AAF4;
L_F0AAF4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AB0F;
    goto L_F0AB06;
L_F0AB06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB09:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AAF0;
    goto L_F0AB0D;
L_F0AB0D:
    goto L_F0AB14;
L_F0AB0F:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_F0AB14:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_F0AB24;
L_F0AB19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AA7E;
    goto L_F0AB21;
L_F0AB21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_F0AB24:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_F0AB19;
    goto L_F0AB28;
L_F0AB28:
    goto L_F0AA7E;
L_F0AB2D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AB33:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0AB2D;
    goto L_F0AB39;
L_F0AB39:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0AB49u; SPILL(); f_F0C1B7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_F0AB58;
    goto L_F0AB56;
L_F0AB56:
    eax = (uint32_t)(neg32(eax, &f));
L_F0AB58:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_F0AB63;
    goto L_F0AB60;
L_F0AB60:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_F0AB63:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_F0AB6B;
    goto L_F0AB68;
L_F0AB68:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_F0AB6B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AE97;
    goto L_F0AB76;
L_F0AB76:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_F0AEAE;
    goto L_F0AB81;
L_F0AB81:
    ecx = (uint32_t)((uint32_t)0xF11FE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0AB94;
L_F0AB94:
    if ((f.sf == f.of)) goto L_F0ABA3;
    goto L_F0AB96;
L_F0AB96:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xF12140u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_F0ABA3:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_F0ABAE;
    goto L_F0ABA8;
L_F0ABA8:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_F0ABAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_F0AE7C;
    goto L_F0ABB7;
L_F0ABB7:
    goto L_F0ABBE;
L_F0ABB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_F0ABBE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F0AE72;
    goto L_F0ABD6;
L_F0ABD6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0ABF4;
    goto L_F0ABE6;
L_F0ABE6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_F0ABF4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC34;
L_F0AC34:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_F0AE54;
    goto L_F0AC3D;
L_F0AC3D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AE54;
    goto L_F0AC4B;
L_F0AC4B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F0AC62;
    goto L_F0AC55;
L_F0AC55:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_F0AE6F;
L_F0AC62:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC69;
L_F0AC69:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC73;
L_F0AC73:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC78;
L_F0AC78:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_F0AC88;
    goto L_F0AC7D;
L_F0AC7D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_F0AE72;
L_F0AC88:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC8D;
L_F0AC8D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC97;
L_F0AC97:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0AC9C;
L_F0AC9C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_F0ACAE;
    goto L_F0ACA0;
L_F0ACA0:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_F0AE72;
L_F0ACAE:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_F0ACBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD1C;
    goto L_F0ACCA;
L_F0ACCA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_F0ACD7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0ACF8;
    goto L_F0ACF4;
L_F0ACF4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_F0ACFF;
    goto L_F0ACF8;
L_F0ACF8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_F0ACFF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_F0AD0B;
    goto L_F0AD08;
L_F0AD08:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F0AD0B:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACD7;
    goto L_F0AD1C;
L_F0AD1C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ACBB;
    goto L_F0AD2B;
L_F0AD2B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0AD6D;
    goto L_F0AD36;
L_F0AD36:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F0AD68;
    goto L_F0AD3D;
L_F0AD3D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0AD36;
    goto L_F0AD68;
L_F0AD68:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0ADBA;
    goto L_F0AD6D;
L_F0AD6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_F0ADBA;
    goto L_F0AD78;
L_F0AD78:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_F0AD81:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0AD8A;
    goto L_F0AD87;
L_F0AD87:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_F0AD8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_F0AD81;
    goto L_F0ADB0;
L_F0ADB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_F0ADBA;
    goto L_F0ADB5;
L_F0ADB5:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_F0ADBA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F0ADD6;
    goto L_F0ADC5;
L_F0ADC5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F0AE0A;
    goto L_F0ADD6;
L_F0ADD6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE07;
    goto L_F0ADDC;
L_F0ADDC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F0AE02;
    goto L_F0ADE6;
L_F0ADE6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_F0ADFC;
    goto L_F0ADF5;
L_F0ADF5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_F0AE0A;
L_F0ADFC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_F0AE0A;
L_F0AE02:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_F0AE0A;
L_F0AE07:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_F0AE0A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_F0AE37;
    goto L_F0AE14;
L_F0AE14:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_F0AE72;
L_F0AE37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_F0AE72;
L_F0AE54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_F0AE6F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_F0AE72:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0ABB9;
    goto L_F0AE7C;
L_F0AE7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_F0AEBD;
L_F0AE8E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_F0AEB5;
L_F0AE97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_F0AEBD;
L_F0AEAE:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_F0AEB5:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_F0AEBD:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0AEE0u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


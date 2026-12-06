#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_101A7DF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_101A7DF;
L_101A745:
    esp -= 4; M32(esp) = 0x101A74Au; SPILL(); f_101E0F0(c); RELOAD();
L_101A74A:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
L_101A74D:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ebx, edx, &f);
    if (!f.cf) goto L_101ACED;
    goto L_101A758;
L_101A758:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101ACED;
    goto L_101A763;
L_101A763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_101AB31;
    goto L_101A76B;
L_101A76B:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f);
    if (!f.zf) goto L_101A93C;
    goto L_101A774;
L_101A774:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101A795;
    goto L_101A78D;
L_101A78D:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
L_101A795:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_101AD01;
    goto L_101A79E;
L_101A79E:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101A7A7u; SPILL(); f_1019A20(c); RELOAD();
    goto L_101AD01;
L_101A7DF:
    goto L_101A828;
L_101A828:
    esp -= 4; M32(esp) = 0x101A82Du; SPILL(); f_101E0F0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101A74A;
    goto L_101A837;
L_101A837:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(ebx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101A864;
    goto L_101A84A;
L_101A84A:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101A897;
    goto L_101A850;
L_101A850:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101A74D;
L_101A864:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A87B;
    goto L_101A86C;
L_101A86C:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if (!f.zf) goto L_101A876;
    goto L_101A871;
L_101A871:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
    goto L_101A88F;
L_101A876:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    goto L_101A88F;
L_101A87B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A882u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A88A;
    goto L_101A889;
L_101A889:
    SPILL(); rt_int3(c, 0x101A889u);
L_101A88A:
    esp -= 4; M32(esp) = 0x101A88Fu; SPILL(); f_101E0F0(c); RELOAD();
L_101A88F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101A74A;
    goto L_101A897;
L_101A897:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A8FD;
    goto L_101A89C;
L_101A89C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A8CA;
    goto L_101A8A9;
L_101A8A9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A8B6;
    goto L_101A8AE;
L_101A8AE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101A8CA;
L_101A8B6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A8BDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A8C5;
    goto L_101A8C4;
L_101A8C4:
    SPILL(); rt_int3(c, 0x101A8C4u);
L_101A8C5:
    esp -= 4; M32(esp) = 0x101A8CAu; SPILL(); f_101E0F0(c); RELOAD();
L_101A8CA:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_101A74A;
    goto L_101A8D5;
L_101A8D5:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A8E5;
    goto L_101A8DA;
L_101A8DA:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(edi));
    goto L_101A74A;
L_101A8E5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A8ECu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A745;
    goto L_101A8F7;
L_101A8F7:
    SPILL(); rt_int3(c, 0x101A8F7u);
    { SPILL(); f_101A8F8(c); return; }
L_101A8FD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A904u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A90C;
    goto L_101A90B;
L_101A90B:
    SPILL(); rt_int3(c, 0x101A90Bu);
L_101A90C:
    esp -= 4; M32(esp) = 0x101A911u; SPILL(); f_101E0F0(c); RELOAD();
    goto L_101A74D;
L_101A93C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101A95D;
    goto L_101A941;
L_101A941:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    goto L_101AD01;
L_101A95D:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101A9C0;
    goto L_101A96D;
L_101A96D:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_101A987;
    goto L_101A977;
L_101A977:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_101AB16;
L_101A987:
    ecx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_101A994;
    goto L_101A98F;
L_101A98F:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A99D;
    goto L_101A994;
L_101A994:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_101A9B5;
    goto L_101A998;
L_101A998:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_101A9B5;
    goto L_101A99D;
L_101A99D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A9A4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101A9AF;
L_101A9AF:
    SPILL(); rt_int3(c, 0x101A9AFu);
    { SPILL(); f_101A9B0(c); return; }
L_101A9B5:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    goto L_101AB16;
L_101A9C0:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(edx);
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_101A9F0;
    goto L_101A9CF;
L_101A9CF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A9DF;
    goto L_101A9D7;
L_101A9D7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_101AA40;
L_101A9DF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A9E6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA38;
    goto L_101A9ED;
L_101A9ED:
    SPILL(); rt_int3(c, 0x101A9EDu);
    { SPILL(); f_101A9EE(c); return; }
L_101A9F0:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101AA04;
    goto L_101A9FA;
L_101A9FA:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101AA40;
    goto L_101AA04;
L_101AA04:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_101AA16;
    goto L_101AA0D;
L_101AA0D:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_101AA1C;
    goto L_101AA16;
L_101AA16:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(eax);
    goto L_101AA04;
L_101AA1C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AA29;
    goto L_101AA21;
L_101AA21:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    goto L_101AA40;
L_101AA29:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AA30u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA38;
    goto L_101AA37;
L_101AA37:
    SPILL(); rt_int3(c, 0x101AA37u);
L_101AA38:
    esp -= 4; M32(esp) = 0x101AA3Du; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101AA40:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AA4B;
L_101AA4B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101AA78;
    goto L_101AA5E;
L_101AA5E:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101AAAA;
    goto L_101AA64;
L_101AA64:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101AB16;
L_101AA78:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AA8C;
    goto L_101AA7D;
L_101AA7D:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), ecx, &f);
    if (!f.zf) goto L_101AA87;
    goto L_101AA82;
L_101AA82:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101AAA6;
L_101AA87:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101AAA6;
L_101AA8C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AA93u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA9B;
    goto L_101AA9A;
L_101AA9A:
    SPILL(); rt_int3(c, 0x101AA9Au);
L_101AA9B:
    esp -= 4; M32(esp) = 0x101AAA0u; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
L_101AAA6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AAAA;
L_101AAAA:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB02;
    goto L_101AAAF;
L_101AAAF:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AADD;
    goto L_101AAB9;
L_101AAB9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AAC6;
    goto L_101AABE;
L_101AABE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101AADD;
L_101AAC6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AACDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AAD5;
    goto L_101AAD4;
L_101AAD4:
    SPILL(); rt_int3(c, 0x101AAD4u);
L_101AAD5:
    esp -= 4; M32(esp) = 0x101AADAu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101AADD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AAE4;
L_101AAE4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AAF1;
    goto L_101AAE9;
L_101AAE9:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101AB16;
L_101AAF1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AAF8u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101AAFF;
L_101AAFF:
    SPILL(); rt_int3(c, 0x101AAFFu);
    { SPILL(); f_101AB00(c); return; }
L_101AB02:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB09u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101AB10;
L_101AB10:
    SPILL(); rt_int3(c, 0x101AB10u);
L_101AB11:
    esp -= 4; M32(esp) = 0x101AB16u; SPILL(); f_101E0F0(c); RELOAD();
L_101AB16:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101AB47;
    goto L_101AB29;
L_101AB29:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101AD01;
L_101AB31:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    edi = (uint32_t)(eax);
L_101AB47:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101ABC0;
    goto L_101AB51;
L_101AB51:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101AB7C;
    goto L_101AB65;
L_101AB65:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB7C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB98;
    goto L_101AB84;
L_101AB84:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB98:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB9Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ABA7;
    goto L_101ABA6;
L_101ABA6:
    SPILL(); rt_int3(c, 0x101ABA6u);
L_101ABA7:
    esp -= 4; M32(esp) = 0x101ABACu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101ABC0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101ABCD;
    goto L_101ABC9;
L_101ABC9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101ABF0;
L_101ABCD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101ABDB;
    goto L_101ABD4;
L_101ABD4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101ABF0;
L_101ABDB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101ABF0:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101AC2B;
    goto L_101AC13;
L_101AC13:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101AC2B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101AC3E;
    goto L_101AC35;
L_101AC35:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_101AC4A;
L_101AC3E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
L_101AC4A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101AC80;
    goto L_101AC5B;
L_101AC5B:
    goto L_101AC60;
L_101AC60:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101ACA3;
    goto L_101AC74;
L_101AC74:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101AC60;
    goto L_101AC80;
L_101AC80:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8A;
L_101AC8A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8E;
L_101AC8E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101ACDD;
L_101ACA3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101ACB8;
    goto L_101ACAB;
L_101ACAB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101ACB8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACBFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACC6;
L_101ACC6:
    SPILL(); rt_int3(c, 0x101ACC6u);
    { SPILL(); f_101ACC7(c); return; }
L_101ACC9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACD0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACD7;
L_101ACD7:
    SPILL(); rt_int3(c, 0x101ACD7u);
L_101ACD8:
    esp -= 4; M32(esp) = 0x101ACDDu; SPILL(); f_101E0F0(c); RELOAD();
L_101ACDD:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101AD01;
    goto L_101ACE2;
L_101ACE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACE8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101AD01;
L_101ACED:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACF4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACFC;
    goto L_101ACFB;
L_101ACFB:
    SPILL(); rt_int3(c, 0x101ACFBu);
L_101ACFC:
    esp -= 4; M32(esp) = 0x101AD01u; SPILL(); f_101E0F0(c); RELOAD();
L_101AD01:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101AD23;
    goto L_101AD0B;
L_101AD0B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101AD23;
    goto L_101AD1F;
L_101AD1F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101AD23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101A8F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_101A8F8;
L_101A745:
    esp -= 4; M32(esp) = 0x101A74Au; SPILL(); f_101E0F0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ebx, edx, &f);
    if (!f.cf) goto L_101ACED;
    goto L_101A758;
L_101A758:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101ACED;
    goto L_101A763;
L_101A763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_101AB31;
    goto L_101A76B;
L_101A76B:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f);
    if (!f.zf) goto L_101A93C;
    goto L_101A774;
L_101A774:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101A795;
    goto L_101A78D;
L_101A78D:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
L_101A795:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_101AD01;
    goto L_101A79E;
L_101A79E:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101A7A7u; SPILL(); f_1019A20(c); RELOAD();
    goto L_101AD01;
L_101A8F8:
    goto L_101A745;
L_101A93C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101A95D;
    goto L_101A941;
L_101A941:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    goto L_101AD01;
L_101A95D:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101A9C0;
    goto L_101A96D;
L_101A96D:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_101A987;
    goto L_101A977;
L_101A977:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_101AB16;
L_101A987:
    ecx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_101A994;
    goto L_101A98F;
L_101A98F:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A99D;
    goto L_101A994;
L_101A994:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_101A9B5;
    goto L_101A998;
L_101A998:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_101A9B5;
    goto L_101A99D;
L_101A99D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A9A4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101A9AF;
L_101A9AF:
    SPILL(); rt_int3(c, 0x101A9AFu);
    { SPILL(); f_101A9B0(c); return; }
L_101A9B5:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    goto L_101AB16;
L_101A9C0:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(edx);
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_101A9F0;
    goto L_101A9CF;
L_101A9CF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A9DF;
    goto L_101A9D7;
L_101A9D7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_101AA40;
L_101A9DF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A9E6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA38;
    goto L_101A9ED;
L_101A9ED:
    SPILL(); rt_int3(c, 0x101A9EDu);
    { SPILL(); f_101A9EE(c); return; }
L_101A9F0:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101AA04;
    goto L_101A9FA;
L_101A9FA:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101AA40;
    goto L_101AA04;
L_101AA04:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_101AA16;
    goto L_101AA0D;
L_101AA0D:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_101AA1C;
    goto L_101AA16;
L_101AA16:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(eax);
    goto L_101AA04;
L_101AA1C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AA29;
    goto L_101AA21;
L_101AA21:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    goto L_101AA40;
L_101AA29:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AA30u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA38;
    goto L_101AA37;
L_101AA37:
    SPILL(); rt_int3(c, 0x101AA37u);
L_101AA38:
    esp -= 4; M32(esp) = 0x101AA3Du; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101AA40:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AA4B;
L_101AA4B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101AA78;
    goto L_101AA5E;
L_101AA5E:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101AAAA;
    goto L_101AA64;
L_101AA64:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101AB16;
L_101AA78:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AA8C;
    goto L_101AA7D;
L_101AA7D:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), ecx, &f);
    if (!f.zf) goto L_101AA87;
    goto L_101AA82;
L_101AA82:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101AAA6;
L_101AA87:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101AAA6;
L_101AA8C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AA93u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA9B;
    goto L_101AA9A;
L_101AA9A:
    SPILL(); rt_int3(c, 0x101AA9Au);
L_101AA9B:
    esp -= 4; M32(esp) = 0x101AAA0u; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
L_101AAA6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AAAA;
L_101AAAA:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB02;
    goto L_101AAAF;
L_101AAAF:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AADD;
    goto L_101AAB9;
L_101AAB9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AAC6;
    goto L_101AABE;
L_101AABE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101AADD;
L_101AAC6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AACDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AAD5;
    goto L_101AAD4;
L_101AAD4:
    SPILL(); rt_int3(c, 0x101AAD4u);
L_101AAD5:
    esp -= 4; M32(esp) = 0x101AADAu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101AADD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AAE4;
L_101AAE4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AAF1;
    goto L_101AAE9;
L_101AAE9:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101AB16;
L_101AAF1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AAF8u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101AAFF;
L_101AAFF:
    SPILL(); rt_int3(c, 0x101AAFFu);
    { SPILL(); f_101AB00(c); return; }
L_101AB02:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB09u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101AB10;
L_101AB10:
    SPILL(); rt_int3(c, 0x101AB10u);
L_101AB11:
    esp -= 4; M32(esp) = 0x101AB16u; SPILL(); f_101E0F0(c); RELOAD();
L_101AB16:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101AB47;
    goto L_101AB29;
L_101AB29:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101AD01;
L_101AB31:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    edi = (uint32_t)(eax);
L_101AB47:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101ABC0;
    goto L_101AB51;
L_101AB51:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101AB7C;
    goto L_101AB65;
L_101AB65:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB7C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB98;
    goto L_101AB84;
L_101AB84:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB98:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB9Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ABA7;
    goto L_101ABA6;
L_101ABA6:
    SPILL(); rt_int3(c, 0x101ABA6u);
L_101ABA7:
    esp -= 4; M32(esp) = 0x101ABACu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101ABC0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101ABCD;
    goto L_101ABC9;
L_101ABC9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101ABF0;
L_101ABCD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101ABDB;
    goto L_101ABD4;
L_101ABD4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101ABF0;
L_101ABDB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101ABF0:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101AC2B;
    goto L_101AC13;
L_101AC13:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101AC2B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101AC3E;
    goto L_101AC35;
L_101AC35:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_101AC4A;
L_101AC3E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
L_101AC4A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101AC80;
    goto L_101AC5B;
L_101AC5B:
    goto L_101AC60;
L_101AC60:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101ACA3;
    goto L_101AC74;
L_101AC74:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101AC60;
    goto L_101AC80;
L_101AC80:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8A;
L_101AC8A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8E;
L_101AC8E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101ACDD;
L_101ACA3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101ACB8;
    goto L_101ACAB;
L_101ACAB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101ACB8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACBFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACC6;
L_101ACC6:
    SPILL(); rt_int3(c, 0x101ACC6u);
    { SPILL(); f_101ACC7(c); return; }
L_101ACC9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACD0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACD7;
L_101ACD7:
    SPILL(); rt_int3(c, 0x101ACD7u);
L_101ACD8:
    esp -= 4; M32(esp) = 0x101ACDDu; SPILL(); f_101E0F0(c); RELOAD();
L_101ACDD:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101AD01;
    goto L_101ACE2;
L_101ACE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACE8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101AD01;
L_101ACED:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACF4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACFC;
    goto L_101ACFB;
L_101ACFB:
    SPILL(); rt_int3(c, 0x101ACFBu);
L_101ACFC:
    esp -= 4; M32(esp) = 0x101AD01u; SPILL(); f_101E0F0(c); RELOAD();
L_101AD01:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101AD23;
    goto L_101AD0B;
L_101AD0B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101AD23;
    goto L_101AD1F;
L_101AD1F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101AD23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101A9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101A9B0:
    goto L_101AB11;
L_101AB11:
    esp -= 4; M32(esp) = 0x101AB16u; SPILL(); f_101E0F0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101AB47;
    goto L_101AB29;
L_101AB29:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101AD01;
L_101AB47:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101ABC0;
    goto L_101AB51;
L_101AB51:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101AB7C;
    goto L_101AB65;
L_101AB65:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB7C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB98;
    goto L_101AB84;
L_101AB84:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB98:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB9Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ABA7;
    goto L_101ABA6;
L_101ABA6:
    SPILL(); rt_int3(c, 0x101ABA6u);
L_101ABA7:
    esp -= 4; M32(esp) = 0x101ABACu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101ABC0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101ABCD;
    goto L_101ABC9;
L_101ABC9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101ABF0;
L_101ABCD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101ABDB;
    goto L_101ABD4;
L_101ABD4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101ABF0;
L_101ABDB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101ABF0:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101AC2B;
    goto L_101AC13;
L_101AC13:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101AC2B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101AC3E;
    goto L_101AC35;
L_101AC35:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_101AC4A;
L_101AC3E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
L_101AC4A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101AC80;
    goto L_101AC5B;
L_101AC5B:
    goto L_101AC60;
L_101AC60:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101ACA3;
    goto L_101AC74;
L_101AC74:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101AC60;
    goto L_101AC80;
L_101AC80:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8A;
L_101AC8A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8E;
L_101AC8E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101ACDD;
L_101ACA3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101ACB8;
    goto L_101ACAB;
L_101ACAB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101ACB8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACBFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACC6;
L_101ACC6:
    SPILL(); rt_int3(c, 0x101ACC6u);
    { SPILL(); f_101ACC7(c); return; }
L_101ACC9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACD0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACD7;
L_101ACD7:
    SPILL(); rt_int3(c, 0x101ACD7u);
L_101ACD8:
    esp -= 4; M32(esp) = 0x101ACDDu; SPILL(); f_101E0F0(c); RELOAD();
L_101ACDD:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101AD01;
    goto L_101ACE2;
L_101ACE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACE8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101AD01;
L_101AD01:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101AD23;
    goto L_101AD0B;
L_101AD0B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101AD23;
    goto L_101AD1F;
L_101AD1F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101AD23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101A9EE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101A9EE:
    goto L_101AA38;
L_101AA38:
    esp -= 4; M32(esp) = 0x101AA3Du; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AA4B;
L_101AA4B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101AA78;
    goto L_101AA5E;
L_101AA5E:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101AAAA;
    goto L_101AA64;
L_101AA64:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101AB16;
L_101AA78:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AA8C;
    goto L_101AA7D;
L_101AA7D:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), ecx, &f);
    if (!f.zf) goto L_101AA87;
    goto L_101AA82;
L_101AA82:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101AAA6;
L_101AA87:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101AAA6;
L_101AA8C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AA93u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA9B;
    goto L_101AA9A;
L_101AA9A:
    SPILL(); rt_int3(c, 0x101AA9Au);
L_101AA9B:
    esp -= 4; M32(esp) = 0x101AAA0u; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
L_101AAA6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AAAA;
L_101AAAA:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB02;
    goto L_101AAAF;
L_101AAAF:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AADD;
    goto L_101AAB9;
L_101AAB9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AAC6;
    goto L_101AABE;
L_101AABE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101AADD;
L_101AAC6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AACDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AAD5;
    goto L_101AAD4;
L_101AAD4:
    SPILL(); rt_int3(c, 0x101AAD4u);
L_101AAD5:
    esp -= 4; M32(esp) = 0x101AADAu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101AADD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AAE4;
L_101AAE4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AAF1;
    goto L_101AAE9;
L_101AAE9:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101AB16;
L_101AAF1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AAF8u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101AAFF;
L_101AAFF:
    SPILL(); rt_int3(c, 0x101AAFFu);
    { SPILL(); f_101AB00(c); return; }
L_101AB02:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB09u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101AB10;
L_101AB10:
    SPILL(); rt_int3(c, 0x101AB10u);
L_101AB11:
    esp -= 4; M32(esp) = 0x101AB16u; SPILL(); f_101E0F0(c); RELOAD();
L_101AB16:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101AB47;
    goto L_101AB29;
L_101AB29:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101AD01;
L_101AB47:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101ABC0;
    goto L_101AB51;
L_101AB51:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101AB7C;
    goto L_101AB65;
L_101AB65:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB7C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB98;
    goto L_101AB84;
L_101AB84:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB98:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB9Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ABA7;
    goto L_101ABA6;
L_101ABA6:
    SPILL(); rt_int3(c, 0x101ABA6u);
L_101ABA7:
    esp -= 4; M32(esp) = 0x101ABACu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101ABC0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101ABCD;
    goto L_101ABC9;
L_101ABC9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101ABF0;
L_101ABCD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101ABDB;
    goto L_101ABD4;
L_101ABD4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101ABF0;
L_101ABDB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101ABF0:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101AC2B;
    goto L_101AC13;
L_101AC13:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101AC2B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101AC3E;
    goto L_101AC35;
L_101AC35:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_101AC4A;
L_101AC3E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
L_101AC4A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101AC80;
    goto L_101AC5B;
L_101AC5B:
    goto L_101AC60;
L_101AC60:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101ACA3;
    goto L_101AC74;
L_101AC74:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101AC60;
    goto L_101AC80;
L_101AC80:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8A;
L_101AC8A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8E;
L_101AC8E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101ACDD;
L_101ACA3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101ACB8;
    goto L_101ACAB;
L_101ACAB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101ACB8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACBFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACC6;
L_101ACC6:
    SPILL(); rt_int3(c, 0x101ACC6u);
    { SPILL(); f_101ACC7(c); return; }
L_101ACC9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACD0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACD7;
L_101ACD7:
    SPILL(); rt_int3(c, 0x101ACD7u);
L_101ACD8:
    esp -= 4; M32(esp) = 0x101ACDDu; SPILL(); f_101E0F0(c); RELOAD();
L_101ACDD:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101AD01;
    goto L_101ACE2;
L_101ACE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACE8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101AD01;
L_101AD01:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101AD23;
    goto L_101AD0B;
L_101AD0B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101AD23;
    goto L_101AD1F;
L_101AD1F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101AD23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101AB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101AB00:
    goto L_101AB11;
L_101AB11:
    esp -= 4; M32(esp) = 0x101AB16u; SPILL(); f_101E0F0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101AB47;
    goto L_101AB29;
L_101AB29:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101AD01;
L_101AB47:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101ABC0;
    goto L_101AB51;
L_101AB51:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101AB7C;
    goto L_101AB65;
L_101AB65:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB7C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB98;
    goto L_101AB84;
L_101AB84:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB98:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB9Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ABA7;
    goto L_101ABA6;
L_101ABA6:
    SPILL(); rt_int3(c, 0x101ABA6u);
L_101ABA7:
    esp -= 4; M32(esp) = 0x101ABACu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101ABC0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101ABCD;
    goto L_101ABC9;
L_101ABC9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101ABF0;
L_101ABCD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101ABDB;
    goto L_101ABD4;
L_101ABD4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101ABF0;
L_101ABDB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101ABF0:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101AC2B;
    goto L_101AC13;
L_101AC13:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101AC2B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101AC3E;
    goto L_101AC35;
L_101AC35:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_101AC4A;
L_101AC3E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
L_101AC4A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101AC80;
    goto L_101AC5B;
L_101AC5B:
    goto L_101AC60;
L_101AC60:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101ACA3;
    goto L_101AC74;
L_101AC74:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101AC60;
    goto L_101AC80;
L_101AC80:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8A;
L_101AC8A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8E;
L_101AC8E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101ACDD;
L_101ACA3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101ACB8;
    goto L_101ACAB;
L_101ACAB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101ACB8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACBFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACC6;
L_101ACC6:
    SPILL(); rt_int3(c, 0x101ACC6u);
    { SPILL(); f_101ACC7(c); return; }
L_101ACC9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACD0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACD7;
L_101ACD7:
    SPILL(); rt_int3(c, 0x101ACD7u);
L_101ACD8:
    esp -= 4; M32(esp) = 0x101ACDDu; SPILL(); f_101E0F0(c); RELOAD();
L_101ACDD:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101AD01;
    goto L_101ACE2;
L_101ACE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACE8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101AD01;
L_101AD01:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101AD23;
    goto L_101AD0B;
L_101AD0B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101AD23;
    goto L_101AD1F;
L_101AD1F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101AD23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101ACC7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101ACC7:
    goto L_101ACD8;
L_101ACD8:
    esp -= 4; M32(esp) = 0x101ACDDu; SPILL(); f_101E0F0(c); RELOAD();
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101AD01;
    goto L_101ACE2;
L_101ACE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACE8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101AD01;
L_101AD01:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101AD23;
    goto L_101AD0B;
L_101AD0B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101AD23;
    goto L_101AD1F;
L_101AD1F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101AD23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101AD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101AD30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AD49;
    goto L_101AD3A;
L_101AD3A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101AD49;
    goto L_101AD41;
L_101AD41:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101AD49:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101AD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101AD50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    if (!f.zf) goto L_101AD68;
    goto L_101AD63;
L_101AD63:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_101AD70;
L_101AD68:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_101AD70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x1F0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + edi + 0x8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AD84u; SPILL(); f_101D460(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x106FA6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    TS32((uint32_t)(ecx + edi + 0x4u), (uint32_t)((uint32_t)0x1F3u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1C4u), (uint32_t)(edi));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0xFFu));
    TS32((uint32_t)(esi + 0x1D4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1D8u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    edx = (uint32_t)((uint32_t)0x20u);
L_101ADE4:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_101ADE4;
    goto L_101ADF0;
L_101ADF0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)((uint32_t)(edx + esi + 0xFFFFFFF8u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + ecx + 0xFFFFFFD0u));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_101AE0D;
    goto L_101AE08;
L_101AE08:
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
L_101AE0D:
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + eax + 0x4u), (uint32_t)((uint32_t)0x38u));
    edx = (uint32_t)(TL32((uint32_t)(0x106FA68u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101AE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101AE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x101AE4Bu; SPILL(); f_1018A80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFFDD8u);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x106FA5Cu)), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_101AECB;
    goto L_101AE5D;
L_101AE5D:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA60u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_101AE6A;
    goto L_101AE66;
L_101AE66:
    ecx = (uint32_t)(eax);
    goto L_101AE70;
L_101AE6A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x228u, &f));
L_101AE70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(~eax);
    { uint32_t v_ = 0x3000u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300FCu)); esp -= 4; M32(esp) = 0x101AE8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AED0;
    goto L_101AE8E;
L_101AE8E:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_101AED0;
    goto L_101AE93;
L_101AE93:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AE99u; SPILL(); f_101AD50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1B8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x1D0u), (uint32_t)((uint32_t)0x1u));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edi, &f);
    if (f.zf) goto L_101AEBE;
    goto L_101AEB1;
L_101AEB1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x1B8u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101AEBE:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFDu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x1B8u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101AECB:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101AED0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101AEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101AEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), eax, &f);
    if (f.zf) goto L_101AF0F;
    goto L_101AEF4;
L_101AEF4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AEFBu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AF03;
    goto L_101AF02;
L_101AF02:
    SPILL(); rt_int3(c, 0x101AF02u);
L_101AF03:
    esp -= 4; M32(esp) = 0x101AF08u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101AF0F:
    (void)sub32(TL32((uint32_t)(0x106FA5Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_101AF28;
    goto L_101AF1A;
L_101AF1A:
    esp -= 4; M32(esp) = 0x101AF1Fu; SPILL(); f_1018A80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101AF31;
    goto L_101AF23;
L_101AF23:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
L_101AF28:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101AF72;
    goto L_101AF31;
L_101AF31:
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x101AF37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_101AF55;
    goto L_101AF43;
L_101AF43:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(edi + 0x1BCu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101AF5D;
    goto L_101AF55;
L_101AF55:
    TS32((uint32_t)(edi + 0x1C0u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1C0u)), &f)));
    goto L_101AF6D;
L_101AF5D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1BCu));
    esp -= 4; M32(esp) = 0x101AF6Du; SPILL(); f_100C520(c); RELOAD();
L_101AF6D:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
L_101AF72:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, (uint32_t)0xE8u, &f);
    if ((!f.cf && !f.zf)) goto L_101B13E;
    goto L_101AF81;
L_101AF81:
    (void)sub32(esi, (uint32_t)0x7u, &f);
    if (!f.cf) goto L_101AF8D;
    goto L_101AF86;
L_101AF86:
    esi = (uint32_t)((uint32_t)0x10u);
    goto L_101AF93;
L_101AF8D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x17u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF0u), &f));
L_101AF93:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_101B014;
    goto L_101AFA3;
L_101AFA3:
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi + ebx*8 + 0x30u)));
    ecx = (uint32_t)((uint32_t)(edi + ebx*8 + 0x28u));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_101AFCF;
    goto L_101AFBE;
L_101AFBE:
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(edi))), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_101AFF5;
L_101AFCF:
    (void)sub32(edx, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101AFDC;
    goto L_101AFD4;
L_101AFD4:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    goto L_101AFF5;
L_101AFDC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AFE3u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AFEB;
    goto L_101AFEA;
L_101AFEA:
    SPILL(); rt_int3(c, 0x101AFEAu);
L_101AFEB:
    esp -= 4; M32(esp) = 0x101AFF0u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
L_101AFF5:
    ecx = (uint32_t)((uint32_t)(ebx*8));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + ebx*8 + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebx*8 + 0x4u)) | (uint32_t)0x1u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    TS32((uint32_t)(esi + ebx*8), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_101B1FB;
L_101B014:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_101B16B;
    goto L_101B01D;
L_101B01D:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101B12D;
    goto L_101B025;
L_101B025:
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(__builtin_ctz(v_)); } }
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edi + ebx*8 + 0x30u)));
    ecx = (uint32_t)((uint32_t)(edi + ebx*8 + 0x28u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_101B070;
    goto L_101B05F;
L_101B05F:
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(edi))), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_101B096;
L_101B070:
    (void)sub32(edx, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101B07D;
    goto L_101B075;
L_101B075:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    goto L_101B096;
L_101B07D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B084u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B08C;
    goto L_101B08B;
L_101B08B:
    SPILL(); rt_int3(c, 0x101B08Bu);
L_101B08C:
    esp -= 4; M32(esp) = 0x101B091u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
L_101B096:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    edx = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + ebx), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B11F;
    goto L_101B0C1;
L_101B0C1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)((uint32_t)(edi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (!f.zf) goto L_101B0E9;
    goto L_101B0E3;
L_101B0E3:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    goto L_101B10D;
L_101B0E9:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101B0F6;
    goto L_101B0F1;
L_101B0F1:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_101B10D;
L_101B0F6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B0FDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B105;
    goto L_101B104;
L_101B104:
    SPILL(); rt_int3(c, 0x101B104u);
L_101B105:
    esp -= 4; M32(esp) = 0x101B10Au; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_101B10D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_101B11F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    goto L_101B1FB;
L_101B12D:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101B16B;
    goto L_101B133;
L_101B133:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B139u; SPILL(); f_101A000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101B15E;
L_101B13E:
    (void)sub32(esi, (uint32_t)0xFFFFFFC0u, &f);
    if (f.cf) goto L_101B148;
    goto L_101B143;
L_101B143:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_101B16B;
L_101B148:
    esi = (uint32_t)(add32(esi, (uint32_t)0x17u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF0u), &f));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101B16B;
    goto L_101B154;
L_101B154:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B15Bu; SPILL(); f_1019B00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101B15E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B1FB;
    goto L_101B166;
L_101B166:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
L_101B16B:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(esi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_101B1C6;
    goto L_101B172;
L_101B172:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_101B1A7;
    goto L_101B181;
L_101B181:
    ebx = (uint32_t)((uint32_t)(edx + esi));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebx + ecx), (uint32_t)(ecx));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    goto L_101B1FB;
L_101B1A7:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + edx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + edx + 0x4u)) | (uint32_t)0x1u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    TS32((uint32_t)(ebx + edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    goto L_101B1FB;
L_101B1C6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_101B1F0;
    goto L_101B1CD;
L_101B1CD:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ecx));
    ebx = (uint32_t)((uint32_t)(edx + esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    goto L_101B1FB;
L_101B1F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x101B1F8u; SPILL(); f_10194F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_101B1FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_101B218;
    goto L_101B206;
L_101B206:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1BCu, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_101B218;
    goto L_101B214;
L_101B214:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101B218:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101B220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101B220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_101B934;
    goto L_101B232;
L_101B232:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFF8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), eax, &f);
    if (f.zf) goto L_101B265;
    goto L_101B24B;
L_101B24B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B252u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B25A;
    goto L_101B259;
L_101B259:
    SPILL(); rt_int3(c, 0x101B259u);
L_101B25A:
    esp -= 4; M32(esp) = 0x101B25Fu; SPILL(); f_101E0F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101B265:
    (void)sub32(TL32((uint32_t)(0x106FA5Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_101B277;
    goto L_101B26E;
L_101B26E:
    esp -= 4; M32(esp) = 0x101B273u; SPILL(); f_1018A80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B280;
    goto L_101B277;
L_101B277:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101B297;
    goto L_101B280;
L_101B280:
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B28Cu; SPILL(); f_1018A20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B933;
    goto L_101B297;
L_101B297:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_101B8FD;
    goto L_101B2A3;
L_101B2A3:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101B8FD;
    goto L_101B2AF;
L_101B2AF:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    edi = (uint32_t)((uint32_t)(eax + ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_101B35D;
    goto L_101B2C6;
L_101B2C6:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101B2F2;
    goto L_101B2CD;
L_101B2CD:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFEu), &f));
    edi = (uint32_t)((uint32_t)(eax + edx + 0x10u));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x101B2DFu; SPILL(); f_10189B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B911;
    goto L_101B2E7;
L_101B2E7:
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(sub32(TL32((uint32_t)(esi + 0x1B0u)), edi, &f)));
    goto L_101B911;
L_101B2F2:
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_101B8FD;
    goto L_101B304;
L_101B304:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (f.zf) goto L_101B526;
    goto L_101B30D;
L_101B30D:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    (void)sub32(edx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B3C4;
    goto L_101B319;
L_101B319:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_101B332;
    goto L_101B323;
L_101B323:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    goto L_101B35A;
L_101B332:
    edx = (uint32_t)((uint32_t)(esi + edx*8 + 0x28u));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_101B33E;
    goto L_101B33A;
L_101B33A:
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_101B346;
    goto L_101B33E;
L_101B33E:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_101B3BC;
    goto L_101B342;
L_101B342:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_101B3BC;
    goto L_101B346;
L_101B346:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B34Du; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B355;
    goto L_101B354;
L_101B354:
    SPILL(); rt_int3(c, 0x101B354u);
L_101B355:
    esp -= 4; M32(esp) = 0x101B35Au; SPILL(); f_101E0F0(c); RELOAD();
L_101B35A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_101B35D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ebx, edx, &f);
    if (!f.cf) goto L_101B8FD;
    goto L_101B368;
L_101B368:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101B8FD;
    goto L_101B373;
L_101B373:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_101B741;
    goto L_101B37B;
L_101B37B:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f);
    if (!f.zf) goto L_101B54C;
    goto L_101B384;
L_101B384:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B3A5;
    goto L_101B39D;
L_101B39D:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
L_101B3A5:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_101B911;
    goto L_101B3AE;
L_101B3AE:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101B3B7u; SPILL(); f_1019A20(c); RELOAD();
    goto L_101B911;
L_101B3BC:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    goto L_101B35A;
L_101B3C4:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_101B3F1;
    goto L_101B3D1;
L_101B3D1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_101B3E0;
    goto L_101B3D8;
L_101B3D8:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_101B43D;
L_101B3E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B3E7u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B438;
    goto L_101B3EE;
L_101B3EE:
    SPILL(); rt_int3(c, 0x101B3EEu);
    { SPILL(); f_101B3EF(c); return; }
L_101B3F1:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B405;
    goto L_101B3FB;
L_101B3FB:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B43D;
    goto L_101B405;
L_101B405:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_101B417;
    goto L_101B40E;
L_101B40E:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_101B41D;
    goto L_101B417;
L_101B417:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(eax);
    goto L_101B405;
L_101B41D:
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_101B429;
    goto L_101B421;
L_101B421:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    goto L_101B43D;
L_101B429:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B430u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B438;
    goto L_101B437;
L_101B437:
    SPILL(); rt_int3(c, 0x101B437u);
L_101B438:
    esp -= 4; M32(esp) = 0x101B43Du; SPILL(); f_101E0F0(c); RELOAD();
L_101B43D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101B35A;
    goto L_101B447;
L_101B447:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(ebx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101B474;
    goto L_101B45A;
L_101B45A:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B4A7;
    goto L_101B460;
L_101B460:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101B35D;
L_101B474:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B48B;
    goto L_101B47C;
L_101B47C:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if (!f.zf) goto L_101B486;
    goto L_101B481;
L_101B481:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
    goto L_101B49F;
L_101B486:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    goto L_101B49F;
L_101B48B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B492u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B49A;
    goto L_101B499;
L_101B499:
    SPILL(); rt_int3(c, 0x101B499u);
L_101B49A:
    esp -= 4; M32(esp) = 0x101B49Fu; SPILL(); f_101E0F0(c); RELOAD();
L_101B49F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B35A;
    goto L_101B4A7;
L_101B4A7:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B50D;
    goto L_101B4AC;
L_101B4AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B4DA;
    goto L_101B4B9;
L_101B4B9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B4C6;
    goto L_101B4BE;
L_101B4BE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B4DA;
L_101B4C6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B4CDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B4D5;
    goto L_101B4D4;
L_101B4D4:
    SPILL(); rt_int3(c, 0x101B4D4u);
L_101B4D5:
    esp -= 4; M32(esp) = 0x101B4DAu; SPILL(); f_101E0F0(c); RELOAD();
L_101B4DA:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_101B35A;
    goto L_101B4E5;
L_101B4E5:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B4F5;
    goto L_101B4EA;
L_101B4EA:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(edi));
    goto L_101B35A;
L_101B4F5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B4FCu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B355;
    goto L_101B507;
L_101B507:
    SPILL(); rt_int3(c, 0x101B507u);
    { SPILL(); f_101B508(c); return; }
L_101B50D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B514u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B51C;
    goto L_101B51B;
L_101B51B:
    SPILL(); rt_int3(c, 0x101B51Bu);
L_101B51C:
    esp -= 4; M32(esp) = 0x101B521u; SPILL(); f_101E0F0(c); RELOAD();
    goto L_101B35D;
L_101B526:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_101B35A;
    goto L_101B535;
L_101B535:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0xFFFFFFFEu), &f)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + eax), (uint32_t)(eax));
    goto L_101B911;
L_101B54C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B56D;
    goto L_101B551;
L_101B551:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    goto L_101B911;
L_101B56D:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B5D0;
    goto L_101B57D;
L_101B57D:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_101B597;
    goto L_101B587;
L_101B587:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_101B726;
L_101B597:
    ecx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_101B5A4;
    goto L_101B59F;
L_101B59F:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B5AD;
    goto L_101B5A4;
L_101B5A4:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_101B5C5;
    goto L_101B5A8;
L_101B5A8:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_101B5C5;
    goto L_101B5AD;
L_101B5AD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B5B4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B5BF;
L_101B5BF:
    SPILL(); rt_int3(c, 0x101B5BFu);
    { SPILL(); f_101B5C0(c); return; }
L_101B5C5:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    goto L_101B726;
L_101B5D0:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(edx);
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_101B600;
    goto L_101B5DF;
L_101B5DF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B5EF;
    goto L_101B5E7;
L_101B5E7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_101B650;
L_101B5EF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B5F6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B648;
    goto L_101B5FD;
L_101B5FD:
    SPILL(); rt_int3(c, 0x101B5FDu);
    { SPILL(); f_101B5FE(c); return; }
L_101B600:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B614;
    goto L_101B60A;
L_101B60A:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B650;
    goto L_101B614;
L_101B614:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_101B626;
    goto L_101B61D;
L_101B61D:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_101B62C;
    goto L_101B626;
L_101B626:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(eax);
    goto L_101B614;
L_101B62C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B639;
    goto L_101B631;
L_101B631:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    goto L_101B650;
L_101B639:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B640u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B648;
    goto L_101B647;
L_101B647:
    SPILL(); rt_int3(c, 0x101B647u);
L_101B648:
    esp -= 4; M32(esp) = 0x101B64Du; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101B650:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101B726;
    goto L_101B65B;
L_101B65B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101B688;
    goto L_101B66E;
L_101B66E:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B6BA;
    goto L_101B674;
L_101B674:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101B726;
L_101B688:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B69C;
    goto L_101B68D;
L_101B68D:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), ecx, &f);
    if (!f.zf) goto L_101B697;
    goto L_101B692;
L_101B692:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101B6B6;
L_101B697:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101B6B6;
L_101B69C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B6A3u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B6AB;
    goto L_101B6AA;
L_101B6AA:
    SPILL(); rt_int3(c, 0x101B6AAu);
L_101B6AB:
    esp -= 4; M32(esp) = 0x101B6B0u; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_101B6B6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B726;
    goto L_101B6BA;
L_101B6BA:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B712;
    goto L_101B6BF;
L_101B6BF:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B6ED;
    goto L_101B6C9;
L_101B6C9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B6D6;
    goto L_101B6CE;
L_101B6CE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B6ED;
L_101B6D6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B6DDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B6E5;
    goto L_101B6E4;
L_101B6E4:
    SPILL(); rt_int3(c, 0x101B6E4u);
L_101B6E5:
    esp -= 4; M32(esp) = 0x101B6EAu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101B6ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B726;
    goto L_101B6F4;
L_101B6F4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B701;
    goto L_101B6F9;
L_101B6F9:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B726;
L_101B701:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B708u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B70F;
L_101B70F:
    SPILL(); rt_int3(c, 0x101B70Fu);
    { SPILL(); f_101B710(c); return; }
L_101B712:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B719u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B720;
L_101B720:
    SPILL(); rt_int3(c, 0x101B720u);
L_101B721:
    esp -= 4; M32(esp) = 0x101B726u; SPILL(); f_101E0F0(c); RELOAD();
L_101B726:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B757;
    goto L_101B739;
L_101B739:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101B911;
L_101B741:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    edi = (uint32_t)(eax);
L_101B757:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B7D0;
    goto L_101B761;
L_101B761:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101B78C;
    goto L_101B775;
L_101B775:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B78C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B7A8;
    goto L_101B794;
L_101B794:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7A8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B7AFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B7B7;
    goto L_101B7B6;
L_101B7B6:
    SPILL(); rt_int3(c, 0x101B7B6u);
L_101B7B7:
    esp -= 4; M32(esp) = 0x101B7BCu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7D0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B7DD;
    goto L_101B7D9;
L_101B7D9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101B800;
L_101B7DD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101B7EB;
    goto L_101B7E4;
L_101B7E4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101B800;
L_101B7EB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101B800:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101B83B;
    goto L_101B823;
L_101B823:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B83B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101B84E;
    goto L_101B845;
L_101B845:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_101B85A;
L_101B84E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_101B85A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101B890;
    goto L_101B86B;
L_101B86B:
    goto L_101B870;
L_101B870:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101B8B3;
    goto L_101B884;
L_101B884:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101B870;
    goto L_101B890;
L_101B890:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89A;
L_101B89A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89E;
L_101B89E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101B8ED;
L_101B8B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B8C8;
    goto L_101B8BB;
L_101B8BB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B8C8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8CFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8D6;
L_101B8D6:
    SPILL(); rt_int3(c, 0x101B8D6u);
    { SPILL(); f_101B8D7(c); return; }
L_101B8D9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8E0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8E7;
L_101B8E7:
    SPILL(); rt_int3(c, 0x101B8E7u);
L_101B8E8:
    esp -= 4; M32(esp) = 0x101B8EDu; SPILL(); f_101E0F0(c); RELOAD();
L_101B8ED:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101B911;
    goto L_101B8F2;
L_101B8F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8F8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101B911;
L_101B8FD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B904u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B90C;
    goto L_101B90B;
L_101B90B:
    SPILL(); rt_int3(c, 0x101B90Bu);
L_101B90C:
    esp -= 4; M32(esp) = 0x101B911u; SPILL(); f_101E0F0(c); RELOAD();
L_101B911:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101B933;
    goto L_101B91B;
L_101B91B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101B933;
    goto L_101B92F;
L_101B92F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101B933:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_101B934:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101B3EF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_101B3EF;
L_101B355:
    esp -= 4; M32(esp) = 0x101B35Au; SPILL(); f_101E0F0(c); RELOAD();
L_101B35A:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
L_101B35D:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ebx, edx, &f);
    if (!f.cf) goto L_101B8FD;
    goto L_101B368;
L_101B368:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101B8FD;
    goto L_101B373;
L_101B373:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_101B741;
    goto L_101B37B;
L_101B37B:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f);
    if (!f.zf) goto L_101B54C;
    goto L_101B384;
L_101B384:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B3A5;
    goto L_101B39D;
L_101B39D:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
L_101B3A5:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_101B911;
    goto L_101B3AE;
L_101B3AE:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101B3B7u; SPILL(); f_1019A20(c); RELOAD();
    goto L_101B911;
L_101B3EF:
    goto L_101B438;
L_101B438:
    esp -= 4; M32(esp) = 0x101B43Du; SPILL(); f_101E0F0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101B35A;
    goto L_101B447;
L_101B447:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(ebx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101B474;
    goto L_101B45A;
L_101B45A:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B4A7;
    goto L_101B460;
L_101B460:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101B35D;
L_101B474:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B48B;
    goto L_101B47C;
L_101B47C:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if (!f.zf) goto L_101B486;
    goto L_101B481;
L_101B481:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
    goto L_101B49F;
L_101B486:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    goto L_101B49F;
L_101B48B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B492u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B49A;
    goto L_101B499;
L_101B499:
    SPILL(); rt_int3(c, 0x101B499u);
L_101B49A:
    esp -= 4; M32(esp) = 0x101B49Fu; SPILL(); f_101E0F0(c); RELOAD();
L_101B49F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B35A;
    goto L_101B4A7;
L_101B4A7:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B50D;
    goto L_101B4AC;
L_101B4AC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B4DA;
    goto L_101B4B9;
L_101B4B9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B4C6;
    goto L_101B4BE;
L_101B4BE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B4DA;
L_101B4C6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B4CDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B4D5;
    goto L_101B4D4;
L_101B4D4:
    SPILL(); rt_int3(c, 0x101B4D4u);
L_101B4D5:
    esp -= 4; M32(esp) = 0x101B4DAu; SPILL(); f_101E0F0(c); RELOAD();
L_101B4DA:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_101B35A;
    goto L_101B4E5;
L_101B4E5:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B4F5;
    goto L_101B4EA;
L_101B4EA:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(edi));
    goto L_101B35A;
L_101B4F5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B4FCu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B355;
    goto L_101B507;
L_101B507:
    SPILL(); rt_int3(c, 0x101B507u);
    { SPILL(); f_101B508(c); return; }
L_101B50D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B514u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B51C;
    goto L_101B51B;
L_101B51B:
    SPILL(); rt_int3(c, 0x101B51Bu);
L_101B51C:
    esp -= 4; M32(esp) = 0x101B521u; SPILL(); f_101E0F0(c); RELOAD();
    goto L_101B35D;
L_101B54C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B56D;
    goto L_101B551;
L_101B551:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    goto L_101B911;
L_101B56D:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B5D0;
    goto L_101B57D;
L_101B57D:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_101B597;
    goto L_101B587;
L_101B587:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_101B726;
L_101B597:
    ecx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_101B5A4;
    goto L_101B59F;
L_101B59F:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B5AD;
    goto L_101B5A4;
L_101B5A4:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_101B5C5;
    goto L_101B5A8;
L_101B5A8:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_101B5C5;
    goto L_101B5AD;
L_101B5AD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B5B4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B5BF;
L_101B5BF:
    SPILL(); rt_int3(c, 0x101B5BFu);
    { SPILL(); f_101B5C0(c); return; }
L_101B5C5:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    goto L_101B726;
L_101B5D0:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    ecx = (uint32_t)(edx);
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_101B600;
    goto L_101B5DF;
L_101B5DF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B5EF;
    goto L_101B5E7;
L_101B5E7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_101B650;
L_101B5EF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B5F6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B648;
    goto L_101B5FD;
L_101B5FD:
    SPILL(); rt_int3(c, 0x101B5FDu);
    { SPILL(); f_101B5FE(c); return; }
L_101B600:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B614;
    goto L_101B60A;
L_101B60A:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B650;
    goto L_101B614;
L_101B614:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_101B626;
    goto L_101B61D;
L_101B61D:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_101B62C;
    goto L_101B626;
L_101B626:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(eax);
    goto L_101B614;
L_101B62C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B639;
    goto L_101B631;
L_101B631:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    goto L_101B650;
L_101B639:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B640u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B648;
    goto L_101B647;
L_101B647:
    SPILL(); rt_int3(c, 0x101B647u);
L_101B648:
    esp -= 4; M32(esp) = 0x101B64Du; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101B650:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101B726;
    goto L_101B65B;
L_101B65B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101B688;
    goto L_101B66E;
L_101B66E:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B6BA;
    goto L_101B674;
L_101B674:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101B726;
L_101B688:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B69C;
    goto L_101B68D;
L_101B68D:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), ecx, &f);
    if (!f.zf) goto L_101B697;
    goto L_101B692;
L_101B692:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101B6B6;
L_101B697:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101B6B6;
L_101B69C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B6A3u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B6AB;
    goto L_101B6AA;
L_101B6AA:
    SPILL(); rt_int3(c, 0x101B6AAu);
L_101B6AB:
    esp -= 4; M32(esp) = 0x101B6B0u; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
L_101B6B6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B726;
    goto L_101B6BA;
L_101B6BA:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B712;
    goto L_101B6BF;
L_101B6BF:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B6ED;
    goto L_101B6C9;
L_101B6C9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B6D6;
    goto L_101B6CE;
L_101B6CE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B6ED;
L_101B6D6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B6DDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B6E5;
    goto L_101B6E4;
L_101B6E4:
    SPILL(); rt_int3(c, 0x101B6E4u);
L_101B6E5:
    esp -= 4; M32(esp) = 0x101B6EAu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101B6ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B726;
    goto L_101B6F4;
L_101B6F4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B701;
    goto L_101B6F9;
L_101B6F9:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B726;
L_101B701:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B708u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B70F;
L_101B70F:
    SPILL(); rt_int3(c, 0x101B70Fu);
    { SPILL(); f_101B710(c); return; }
L_101B712:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B719u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B720;
L_101B720:
    SPILL(); rt_int3(c, 0x101B720u);
L_101B721:
    esp -= 4; M32(esp) = 0x101B726u; SPILL(); f_101E0F0(c); RELOAD();
L_101B726:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B757;
    goto L_101B739;
L_101B739:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101B911;
L_101B741:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    edi = (uint32_t)(eax);
L_101B757:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B7D0;
    goto L_101B761;
L_101B761:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101B78C;
    goto L_101B775;
L_101B775:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B78C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B7A8;
    goto L_101B794;
L_101B794:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7A8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B7AFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B7B7;
    goto L_101B7B6;
L_101B7B6:
    SPILL(); rt_int3(c, 0x101B7B6u);
L_101B7B7:
    esp -= 4; M32(esp) = 0x101B7BCu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7D0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B7DD;
    goto L_101B7D9;
L_101B7D9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101B800;
L_101B7DD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101B7EB;
    goto L_101B7E4;
L_101B7E4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101B800;
L_101B7EB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101B800:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101B83B;
    goto L_101B823;
L_101B823:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B83B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101B84E;
    goto L_101B845;
L_101B845:
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_101B85A;
L_101B84E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edx));
L_101B85A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101B890;
    goto L_101B86B;
L_101B86B:
    goto L_101B870;
L_101B870:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101B8B3;
    goto L_101B884;
L_101B884:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101B870;
    goto L_101B890;
L_101B890:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89A;
L_101B89A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89E;
L_101B89E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101B8ED;
L_101B8B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B8C8;
    goto L_101B8BB;
L_101B8BB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B8C8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8CFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8D6;
L_101B8D6:
    SPILL(); rt_int3(c, 0x101B8D6u);
    { SPILL(); f_101B8D7(c); return; }
L_101B8D9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8E0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8E7;
L_101B8E7:
    SPILL(); rt_int3(c, 0x101B8E7u);
L_101B8E8:
    esp -= 4; M32(esp) = 0x101B8EDu; SPILL(); f_101E0F0(c); RELOAD();
L_101B8ED:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101B911;
    goto L_101B8F2;
L_101B8F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8F8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101B911;
L_101B8FD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B904u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B90C;
    goto L_101B90B;
L_101B90B:
    SPILL(); rt_int3(c, 0x101B90Bu);
L_101B90C:
    esp -= 4; M32(esp) = 0x101B911u; SPILL(); f_101E0F0(c); RELOAD();
L_101B911:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101B933;
    goto L_101B91B;
L_101B91B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101B933;
    goto L_101B92F;
L_101B92F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101B933:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101B508(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_101B508;
L_101B355:
    esp -= 4; M32(esp) = 0x101B35Au; SPILL(); f_101E0F0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ebx, edx, &f);
    if (!f.cf) goto L_101B8FD;
    goto L_101B368;
L_101B368:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101B8FD;
    goto L_101B373;
L_101B373:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_101B741;
    goto L_101B37B;
L_101B37B:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f);
    if (!f.zf) goto L_101B54C;
    goto L_101B384;
L_101B384:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B3A5;
    goto L_101B39D;
L_101B39D:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
L_101B3A5:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_101B911;
    goto L_101B3AE;
L_101B3AE:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101B3B7u; SPILL(); f_1019A20(c); RELOAD();
    goto L_101B911;
L_101B508:
    goto L_101B355;
L_101B54C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B56D;
    goto L_101B551;
L_101B551:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    goto L_101B911;
L_101B56D:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B5D0;
    goto L_101B57D;
L_101B57D:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_101B597;
    goto L_101B587;
L_101B587:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_101B726;
L_101B597:
    ecx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_101B5A4;
    goto L_101B59F;
L_101B59F:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B5AD;
    goto L_101B5A4;
L_101B5A4:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_101B5C5;
    goto L_101B5A8;
L_101B5A8:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_101B5C5;
    goto L_101B5AD;
L_101B5AD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B5B4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B5BF;
L_101B5BF:
    SPILL(); rt_int3(c, 0x101B5BFu);
    { SPILL(); f_101B5C0(c); return; }
L_101B5C5:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    goto L_101B726;
L_101B5D0:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    ecx = (uint32_t)(edx);
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_101B600;
    goto L_101B5DF;
L_101B5DF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B5EF;
    goto L_101B5E7;
L_101B5E7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_101B650;
L_101B5EF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B5F6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B648;
    goto L_101B5FD;
L_101B5FD:
    SPILL(); rt_int3(c, 0x101B5FDu);
    { SPILL(); f_101B5FE(c); return; }
L_101B600:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B614;
    goto L_101B60A;
L_101B60A:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B650;
    goto L_101B614;
L_101B614:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_101B626;
    goto L_101B61D;
L_101B61D:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_101B62C;
    goto L_101B626;
L_101B626:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(eax);
    goto L_101B614;
L_101B62C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B639;
    goto L_101B631;
L_101B631:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    goto L_101B650;
L_101B639:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B640u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B648;
    goto L_101B647;
L_101B647:
    SPILL(); rt_int3(c, 0x101B647u);
L_101B648:
    esp -= 4; M32(esp) = 0x101B64Du; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101B650:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101B726;
    goto L_101B65B;
L_101B65B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101B688;
    goto L_101B66E;
L_101B66E:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B6BA;
    goto L_101B674;
L_101B674:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101B726;
L_101B688:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B69C;
    goto L_101B68D;
L_101B68D:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), ecx, &f);
    if (!f.zf) goto L_101B697;
    goto L_101B692;
L_101B692:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101B6B6;
L_101B697:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101B6B6;
L_101B69C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B6A3u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B6AB;
    goto L_101B6AA;
L_101B6AA:
    SPILL(); rt_int3(c, 0x101B6AAu);
L_101B6AB:
    esp -= 4; M32(esp) = 0x101B6B0u; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
L_101B6B6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B726;
    goto L_101B6BA;
L_101B6BA:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B712;
    goto L_101B6BF;
L_101B6BF:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B6ED;
    goto L_101B6C9;
L_101B6C9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B6D6;
    goto L_101B6CE;
L_101B6CE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B6ED;
L_101B6D6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B6DDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B6E5;
    goto L_101B6E4;
L_101B6E4:
    SPILL(); rt_int3(c, 0x101B6E4u);
L_101B6E5:
    esp -= 4; M32(esp) = 0x101B6EAu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101B6ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B726;
    goto L_101B6F4;
L_101B6F4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B701;
    goto L_101B6F9;
L_101B6F9:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B726;
L_101B701:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B708u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B70F;
L_101B70F:
    SPILL(); rt_int3(c, 0x101B70Fu);
    { SPILL(); f_101B710(c); return; }
L_101B712:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B719u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B720;
L_101B720:
    SPILL(); rt_int3(c, 0x101B720u);
L_101B721:
    esp -= 4; M32(esp) = 0x101B726u; SPILL(); f_101E0F0(c); RELOAD();
L_101B726:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B757;
    goto L_101B739;
L_101B739:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101B911;
L_101B741:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    edi = (uint32_t)(eax);
L_101B757:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B7D0;
    goto L_101B761;
L_101B761:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101B78C;
    goto L_101B775;
L_101B775:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B78C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B7A8;
    goto L_101B794;
L_101B794:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7A8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B7AFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B7B7;
    goto L_101B7B6;
L_101B7B6:
    SPILL(); rt_int3(c, 0x101B7B6u);
L_101B7B7:
    esp -= 4; M32(esp) = 0x101B7BCu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7D0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B7DD;
    goto L_101B7D9;
L_101B7D9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101B800;
L_101B7DD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101B7EB;
    goto L_101B7E4;
L_101B7E4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101B800;
L_101B7EB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101B800:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101B83B;
    goto L_101B823;
L_101B823:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B83B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101B84E;
    goto L_101B845;
L_101B845:
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_101B85A;
L_101B84E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edx));
L_101B85A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101B890;
    goto L_101B86B;
L_101B86B:
    goto L_101B870;
L_101B870:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101B8B3;
    goto L_101B884;
L_101B884:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101B870;
    goto L_101B890;
L_101B890:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89A;
L_101B89A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89E;
L_101B89E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101B8ED;
L_101B8B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B8C8;
    goto L_101B8BB;
L_101B8BB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B8C8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8CFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8D6;
L_101B8D6:
    SPILL(); rt_int3(c, 0x101B8D6u);
    { SPILL(); f_101B8D7(c); return; }
L_101B8D9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8E0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8E7;
L_101B8E7:
    SPILL(); rt_int3(c, 0x101B8E7u);
L_101B8E8:
    esp -= 4; M32(esp) = 0x101B8EDu; SPILL(); f_101E0F0(c); RELOAD();
L_101B8ED:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101B911;
    goto L_101B8F2;
L_101B8F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8F8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101B911;
L_101B8FD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B904u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B90C;
    goto L_101B90B;
L_101B90B:
    SPILL(); rt_int3(c, 0x101B90Bu);
L_101B90C:
    esp -= 4; M32(esp) = 0x101B911u; SPILL(); f_101E0F0(c); RELOAD();
L_101B911:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101B933;
    goto L_101B91B;
L_101B91B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101B933;
    goto L_101B92F;
L_101B92F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101B933:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101B5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101B5C0:
    goto L_101B721;
L_101B721:
    esp -= 4; M32(esp) = 0x101B726u; SPILL(); f_101E0F0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B757;
    goto L_101B739;
L_101B739:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101B911;
L_101B757:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B7D0;
    goto L_101B761;
L_101B761:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101B78C;
    goto L_101B775;
L_101B775:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B78C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B7A8;
    goto L_101B794;
L_101B794:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7A8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B7AFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B7B7;
    goto L_101B7B6;
L_101B7B6:
    SPILL(); rt_int3(c, 0x101B7B6u);
L_101B7B7:
    esp -= 4; M32(esp) = 0x101B7BCu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7D0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B7DD;
    goto L_101B7D9;
L_101B7D9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101B800;
L_101B7DD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101B7EB;
    goto L_101B7E4;
L_101B7E4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101B800;
L_101B7EB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101B800:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101B83B;
    goto L_101B823;
L_101B823:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B83B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101B84E;
    goto L_101B845;
L_101B845:
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_101B85A;
L_101B84E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edx));
L_101B85A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101B890;
    goto L_101B86B;
L_101B86B:
    goto L_101B870;
L_101B870:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101B8B3;
    goto L_101B884;
L_101B884:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101B870;
    goto L_101B890;
L_101B890:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89A;
L_101B89A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89E;
L_101B89E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101B8ED;
L_101B8B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B8C8;
    goto L_101B8BB;
L_101B8BB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B8C8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8CFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8D6;
L_101B8D6:
    SPILL(); rt_int3(c, 0x101B8D6u);
    { SPILL(); f_101B8D7(c); return; }
L_101B8D9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8E0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8E7;
L_101B8E7:
    SPILL(); rt_int3(c, 0x101B8E7u);
L_101B8E8:
    esp -= 4; M32(esp) = 0x101B8EDu; SPILL(); f_101E0F0(c); RELOAD();
L_101B8ED:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101B911;
    goto L_101B8F2;
L_101B8F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8F8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101B911;
L_101B911:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101B933;
    goto L_101B91B;
L_101B91B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101B933;
    goto L_101B92F;
L_101B92F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101B933:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101B5FE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101B5FE:
    goto L_101B648;
L_101B648:
    esp -= 4; M32(esp) = 0x101B64Du; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101B726;
    goto L_101B65B;
L_101B65B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101B688;
    goto L_101B66E;
L_101B66E:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101B6BA;
    goto L_101B674;
L_101B674:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101B726;
L_101B688:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B69C;
    goto L_101B68D;
L_101B68D:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), ecx, &f);
    if (!f.zf) goto L_101B697;
    goto L_101B692;
L_101B692:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101B6B6;
L_101B697:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101B6B6;
L_101B69C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B6A3u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B6AB;
    goto L_101B6AA;
L_101B6AA:
    SPILL(); rt_int3(c, 0x101B6AAu);
L_101B6AB:
    esp -= 4; M32(esp) = 0x101B6B0u; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
L_101B6B6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101B726;
    goto L_101B6BA;
L_101B6BA:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B712;
    goto L_101B6BF;
L_101B6BF:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B6ED;
    goto L_101B6C9;
L_101B6C9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B6D6;
    goto L_101B6CE;
L_101B6CE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B6ED;
L_101B6D6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B6DDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B6E5;
    goto L_101B6E4;
L_101B6E4:
    SPILL(); rt_int3(c, 0x101B6E4u);
L_101B6E5:
    esp -= 4; M32(esp) = 0x101B6EAu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101B6ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101B726;
    goto L_101B6F4;
L_101B6F4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B701;
    goto L_101B6F9;
L_101B6F9:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101B726;
L_101B701:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B708u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B70F;
L_101B70F:
    SPILL(); rt_int3(c, 0x101B70Fu);
    { SPILL(); f_101B710(c); return; }
L_101B712:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B719u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B721;
    goto L_101B720;
L_101B720:
    SPILL(); rt_int3(c, 0x101B720u);
L_101B721:
    esp -= 4; M32(esp) = 0x101B726u; SPILL(); f_101E0F0(c); RELOAD();
L_101B726:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B757;
    goto L_101B739;
L_101B739:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101B911;
L_101B757:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B7D0;
    goto L_101B761;
L_101B761:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101B78C;
    goto L_101B775;
L_101B775:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B78C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B7A8;
    goto L_101B794;
L_101B794:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7A8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B7AFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B7B7;
    goto L_101B7B6;
L_101B7B6:
    SPILL(); rt_int3(c, 0x101B7B6u);
L_101B7B7:
    esp -= 4; M32(esp) = 0x101B7BCu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7D0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B7DD;
    goto L_101B7D9;
L_101B7D9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101B800;
L_101B7DD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101B7EB;
    goto L_101B7E4;
L_101B7E4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101B800;
L_101B7EB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101B800:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101B83B;
    goto L_101B823;
L_101B823:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B83B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101B84E;
    goto L_101B845;
L_101B845:
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_101B85A;
L_101B84E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edx));
L_101B85A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101B890;
    goto L_101B86B;
L_101B86B:
    goto L_101B870;
L_101B870:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101B8B3;
    goto L_101B884;
L_101B884:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101B870;
    goto L_101B890;
L_101B890:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89A;
L_101B89A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89E;
L_101B89E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101B8ED;
L_101B8B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B8C8;
    goto L_101B8BB;
L_101B8BB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B8C8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8CFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8D6;
L_101B8D6:
    SPILL(); rt_int3(c, 0x101B8D6u);
    { SPILL(); f_101B8D7(c); return; }
L_101B8D9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8E0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8E7;
L_101B8E7:
    SPILL(); rt_int3(c, 0x101B8E7u);
L_101B8E8:
    esp -= 4; M32(esp) = 0x101B8EDu; SPILL(); f_101E0F0(c); RELOAD();
L_101B8ED:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101B911;
    goto L_101B8F2;
L_101B8F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8F8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101B911;
L_101B911:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101B933;
    goto L_101B91B;
L_101B91B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101B933;
    goto L_101B92F;
L_101B92F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101B933:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101B710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101B710:
    goto L_101B721;
L_101B721:
    esp -= 4; M32(esp) = 0x101B726u; SPILL(); f_101E0F0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101B757;
    goto L_101B739;
L_101B739:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101B911;
L_101B757:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101B7D0;
    goto L_101B761;
L_101B761:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101B78C;
    goto L_101B775;
L_101B775:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B78C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B7A8;
    goto L_101B794;
L_101B794:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7A8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B7AFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B7B7;
    goto L_101B7B6;
L_101B7B6:
    SPILL(); rt_int3(c, 0x101B7B6u);
L_101B7B7:
    esp -= 4; M32(esp) = 0x101B7BCu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101B911;
L_101B7D0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B7DD;
    goto L_101B7D9;
L_101B7D9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101B800;
L_101B7DD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101B7EB;
    goto L_101B7E4;
L_101B7E4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101B800;
L_101B7EB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101B800:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101B83B;
    goto L_101B823;
L_101B823:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B83B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101B84E;
    goto L_101B845;
L_101B845:
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_101B85A;
L_101B84E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(edx));
L_101B85A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101B890;
    goto L_101B86B;
L_101B86B:
    goto L_101B870;
L_101B870:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101B8B3;
    goto L_101B884;
L_101B884:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101B870;
    goto L_101B890;
L_101B890:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89A;
L_101B89A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101B8D9;
    goto L_101B89E;
L_101B89E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101B8ED;
L_101B8B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101B8C8;
    goto L_101B8BB;
L_101B8BB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101B8ED;
L_101B8C8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8CFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8D6;
L_101B8D6:
    SPILL(); rt_int3(c, 0x101B8D6u);
    { SPILL(); f_101B8D7(c); return; }
L_101B8D9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8E0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B8E8;
    goto L_101B8E7;
L_101B8E7:
    SPILL(); rt_int3(c, 0x101B8E7u);
L_101B8E8:
    esp -= 4; M32(esp) = 0x101B8EDu; SPILL(); f_101E0F0(c); RELOAD();
L_101B8ED:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101B911;
    goto L_101B8F2;
L_101B8F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8F8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101B911;
L_101B911:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101B933;
    goto L_101B91B;
L_101B91B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101B933;
    goto L_101B92F;
L_101B92F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101B933:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101B8D7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101B8D7:
    goto L_101B8E8;
L_101B8E8:
    esp -= 4; M32(esp) = 0x101B8EDu; SPILL(); f_101E0F0(c); RELOAD();
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101B911;
    goto L_101B8F2;
L_101B8F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B8F8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101B911;
L_101B911:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101B933;
    goto L_101B91B;
L_101B91B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101B933;
    goto L_101B92F;
L_101B92F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101B933:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101B940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101B940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, TL32((uint32_t)(0x106FA58u)), &f);
    if (!f.zf) goto L_101B9E0;
    goto L_101B959;
L_101B959:
    (void)sub32(TL32((uint32_t)(0x106FA5Cu)), esi, &f);
    if (!f.zf) goto L_101B96A;
    goto L_101B961;
L_101B961:
    esp -= 4; M32(esp) = 0x101B966u; SPILL(); f_1018A80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B973;
    goto L_101B96A;
L_101B96A:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101B9B1;
    goto L_101B973;
L_101B973:
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x101B979u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_101B999;
    goto L_101B985;
L_101B985:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(edi + 0x1BCu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101B9A1;
    goto L_101B999;
L_101B999:
    TS32((uint32_t)(edi + 0x1C0u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1C0u)), &f)));
    goto L_101B9B1;
L_101B9A1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1BCu));
    esp -= 4; M32(esp) = 0x101B9B1u; SPILL(); f_100C520(c); RELOAD();
L_101B9B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x101B9BBu; SPILL(); f_1019A20(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101B9F6;
    goto L_101B9C4;
L_101B9C4:
    TS32((uint32_t)(edi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1BCu));
    if (!f.zf) goto L_101B9F6;
    goto L_101B9D8;
L_101B9D8:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101B9E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101B9E7u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101B9EF;
    goto L_101B9EE;
L_101B9EE:
    SPILL(); rt_int3(c, 0x101B9EEu);
L_101B9EF:
    esp -= 4; M32(esp) = 0x101B9F4u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(esi);
L_101B9F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101BA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BA00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, TL32((uint32_t)(0x106FA58u)), &f);
    if (!f.zf) goto L_101BA1D;
    goto L_101BA14;
L_101BA14:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101BA1D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BA24u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101BA2C;
    goto L_101BA2B;
L_101BA2B:
    SPILL(); rt_int3(c, 0x101BA2Bu);
L_101BA2C:
    esp -= 4; M32(esp) = 0x101BA31u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101BA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, TL32((uint32_t)(0x106FA58u)), &f);
    if (!f.zf) goto L_101BA5D;
    goto L_101BA54;
L_101BA54:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1B4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101BA5D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BA64u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101BA6C;
    goto L_101BA6B;
L_101BA6B:
    SPILL(); rt_int3(c, 0x101BA6Bu);
L_101BA6C:
    esp -= 4; M32(esp) = 0x101BA71u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101BA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BA80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(0x106FA58u)), &f);
    if (f.zf) goto L_101BAAA;
    goto L_101BA96;
L_101BA96:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BA9Du; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101BAA5;
    goto L_101BAA4;
L_101BAA4:
    SPILL(); rt_int3(c, 0x101BAA4u);
L_101BAA5:
    esp -= 4; M32(esp) = 0x101BAAAu; SPILL(); f_101E0F0(c); RELOAD();
L_101BAAA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x101BAB3u; SPILL(); f_1018B50(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)0xAu);
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101BAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BAD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0xFFFFFFC0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.cf) goto L_101BAE7;
    goto L_101BAE0;
L_101BAE0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101BAE7:
    (void)sub32(TL32((uint32_t)(0x106FA5Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_101BAFB;
    goto L_101BAF2;
L_101BAF2:
    esp -= 4; M32(esp) = 0x101BAF7u; SPILL(); f_1018A80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101BB04;
    goto L_101BAFB;
L_101BAFB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101BB40;
    goto L_101BB04;
L_101BB04:
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x101BB0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1BCu)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_101BB28;
    goto L_101BB16;
L_101BB16:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ebx + 0x1BCu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101BB30;
    goto L_101BB28;
L_101BB28:
    TS32((uint32_t)(ebx + 0x1C0u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x1C0u)), &f)));
    goto L_101BB40;
L_101BB30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1BCu));
    esp -= 4; M32(esp) = 0x101BB40u; SPILL(); f_100C520(c); RELOAD();
L_101BB40:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF8u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFF8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edi + ecx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_101BD32;
    goto L_101BB6B;
L_101BB6B:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101BD32;
    goto L_101BB74;
L_101BB74:
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_101BD32;
    goto L_101BB7C;
L_101BB7C:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101BD32;
    goto L_101BB86;
L_101BB86:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, (uint32_t)0x7u, &f);
    if (!f.cf) goto L_101BB95;
    goto L_101BB8E;
L_101BB8E:
    esi = (uint32_t)((uint32_t)0x10u);
    goto L_101BB9B;
L_101BB95:
    esi = (uint32_t)(add32(esi, (uint32_t)0x17u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF0u), &f));
L_101BB9B:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    if (!f.zf) goto L_101BBDC;
    goto L_101BBA0;
L_101BBA0:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101BBDC;
    goto L_101BBA5;
L_101BBA5:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_101BBBD;
    goto L_101BBB1;
L_101BBB1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_101BC66;
L_101BBBD:
    edx = (uint32_t)((uint32_t)(esi + 0x4u));
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_101BBB1;
    goto L_101BBC4;
L_101BBC4:
    edx = (uint32_t)(TL32((uint32_t)(0x106FA60u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, esi, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_101BBB1;
    goto L_101BBD4;
L_101BBD4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_101BC66;
L_101BBDC:
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_101BC23;
    goto L_101BBE0;
L_101BBE0:
    edi = (uint32_t)(sub32(edi, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if (f.cf) goto L_101BC63;
    goto L_101BBEA;
L_101BBEA:
    eax = (uint32_t)((uint32_t)(esi + ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | edx), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & edx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax + edi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + edi + 0x4u)) | edx), &f)));
    TS32((uint32_t)(eax + edi), (uint32_t)(ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_101BC63;
L_101BC23:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if (!f.zf) goto L_101BC66;
    goto L_101BC28;
L_101BC28:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_101BC63;
    goto L_101BC31;
L_101BC31:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    TS32((uint32_t)(esi + ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ecx + 0x4u)) | (uint32_t)0x1u), &f)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ ebx), &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + ecx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_101BC63:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_101BC66:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101BC87;
    goto L_101BC6F;
L_101BC6F:
    TS32((uint32_t)(ebx + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x1C0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1BCu));
    if (!f.zf) goto L_101BC87;
    goto L_101BC83;
L_101BC83:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_101BC87:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_101BCC3;
    goto L_101BC8E;
L_101BC8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101BCB9;
    goto L_101BC95;
L_101BC95:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0x106FA80u, &f);
    if (!f.zf) goto L_101BCB0;
    goto L_101BC9E;
L_101BC9E:
    esp -= 4; M32(esp) = 0x101BCA3u; SPILL(); f_101A610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101BCB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BCB6u; SPILL(); f_101B220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101BCB9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101BCC3:
    (void)sub32(ebx, (uint32_t)0x106FA80u, &f);
    if (!f.zf) goto L_101BCD9;
    goto L_101BCCB;
L_101BCCB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BCD4u; SPILL(); f_101A2A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101BCE6;
L_101BCD9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BCE3u; SPILL(); f_101AEE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101BCE6:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_101BD29;
    goto L_101BCEC;
L_101BCEC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_101BCF8;
    goto L_101BCF6;
L_101BCF6:
    eax = (uint32_t)(ecx);
L_101BCF8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BD03u; SPILL(); f_101CC00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0x106FA80u, &f);
    if (!f.zf) goto L_101BD20;
    goto L_101BD0F;
L_101BD0F:
    esp -= 4; M32(esp) = 0x101BD14u; SPILL(); f_101A610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101BD20:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BD26u; SPILL(); f_101B220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101BD29:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101BD32:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BD39u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101BD41;
    goto L_101BD40;
L_101BD40:
    SPILL(); rt_int3(c, 0x101BD40u);
L_101BD41:
    esp -= 4; M32(esp) = 0x101BD46u; SPILL(); f_101E0F0(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101BD67;
    goto L_101BD4F;
L_101BD4F:
    TS32((uint32_t)(ebx + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1BCu));
    if (!f.zf) goto L_101BD67;
    goto L_101BD63;
L_101BD63:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101BD67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101BD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BD70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_101BD88;
    goto L_101BD7A;
L_101BD7A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BD83u; SPILL(); f_101A2A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101BD88:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    (void)sub32(TL32((uint32_t)(eax + 0x24u)), edx, &f);
    if (f.zf) goto L_101BDB7;
    goto L_101BD9F;
L_101BD9F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BDA6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101BDAE;
    goto L_101BDAD;
L_101BDAD:
    SPILL(); rt_int3(c, 0x101BDADu);
L_101BDAE:
    esp -= 4; M32(esp) = 0x101BDB3u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101BDB7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101BDC2u; SPILL(); f_101BAD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101BDC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BDC8:
    { SPILL(); rt_call(c, M32(0x1030284u)); return; }
}

void f_101BDCE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BDCE:
    { SPILL(); rt_call(c, M32(0x1030280u)); return; }
}

void f_101BDD4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BDD4:
    { SPILL(); rt_call(c, M32(0x103027Cu)); return; }
}

void f_101BDDA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BDDA:
    { SPILL(); rt_call(c, M32(0x1030274u)); return; }
}

void f_101BDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BDE0:
    { SPILL(); rt_call(c, M32(0x1030278u)); return; }
}

void f_101BDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BDF0:
    eax = (uint32_t)(TL32((uint32_t)(0x106FC64u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101BDFF;
    goto L_101BDF9;
L_101BDF9:
    eax = (uint32_t)((uint32_t)0x6u);
    esp += 4; SPILL(); return;
L_101BDFF:
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x101BDF0u: goto L_101BDF0; case 0x101BDF9u: goto L_101BDF9; case 0x101BDFFu: goto L_101BDFF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_101BE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BE10:
    eax = (uint32_t)(TL32((uint32_t)(0x106FC68u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101BE1F;
    goto L_101BE19;
L_101BE19:
    eax = (uint32_t)((uint32_t)0x6u);
    esp += 4; SPILL(); return;
L_101BE1F:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x101BE21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_101BE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BE30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x106FC6Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101BE45;
    goto L_101BE3C;
L_101BE3C:
    eax = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_101BE45:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x101BE30u: goto L_101BE30; case 0x101BE3Cu: goto L_101BE3C; case 0x101BE45u: goto L_101BE45; default: SPILL(); rt_call(c, jt_); return; }
}

void f_101BE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BE50:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
L_101BE54:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_101BE60;
    goto L_101BE5B;
L_101BE5B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_101BE69;
    goto L_101BE60;
L_101BE60:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_101BE69;
    goto L_101BE64;
L_101BE64:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    goto L_101BE54;
L_101BE69:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_101BE89;
    goto L_101BE70;
L_101BE70:
    (void)sub8(((uint8_t)edx), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_101BE89;
    goto L_101BE75;
L_101BE75:
    edx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(edx + eax*2 + 0xFFFFFFD0u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x30u, &f);
    if ((f.sf == f.of)) goto L_101BE70;
    goto L_101BE89;
L_101BE89:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_101BE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101BEAB;
    goto L_101BE9E;
L_101BE9E:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_101BEAB;
    goto L_101BEA2;
L_101BEA2:
    (void)sub32(edx, (uint32_t)0x19u, &f);
    if (!f.zf) goto L_101BEAB;
    goto L_101BEA7;
L_101BEA7:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101BEDD;
    goto L_101BEAB;
L_101BEAB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    { uint32_t v_ = 0x10326C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030204u)); esp -= 4; M32(esp) = 0x101BECDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300F8u)); esp -= 4; M32(esp) = 0x101BEDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_101BEDD:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101BF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101BF00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x410u, &f));
    { uint32_t v_ = 0x1FFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300A8u)); esp -= 4; M32(esp) = 0x101BF1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030104u)); esp -= 4; M32(esp) = 0x101BF24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101BF3C;
    goto L_101BF28;
L_101BF28:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
L_101BF31:
    (void)sub8(TL8((uint32_t)(ecx + eax)), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_101BF3C;
    goto L_101BF37;
L_101BF37:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_101BF31;
    goto L_101BF3C;
L_101BF3C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFDF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030194u)); esp -= 4; M32(esp) = 0x101BF51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101BF67;
    goto L_101BF59;
L_101BF59:
    { uint32_t v_ = 0x1032874u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_101BF86;
L_101BF67:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101BF7A;
    goto L_101BF6C;
L_101BF6C:
    { uint32_t v_ = 0x103286Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_101BF86;
L_101BF7A:
    { uint32_t v_ = 0x1032864u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_101BF86:
    { uint32_t t_ = TL32((uint32_t)(0x1030190u)); esp -= 4; M32(esp) = 0x101BF8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(0x10300F0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x101BF9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(0x106FC74u), (uint32_t)(eax));
    if (!f.zf) goto L_101C052;
    goto L_101BFA8;
L_101BFA8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103018Cu)); esp -= 4; M32(esp) = 0x101BFBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x10300F8u)));
    { uint32_t v_ = 0x1032848u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101BFC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101BFD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101BFD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1032828u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101BFDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101BFE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x103281Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101BFEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x101BFF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(0x106FC74u), (uint32_t)(eax));
    if (!f.zf) goto L_101C052;
    goto L_101BFFA;
L_101BFFA:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_101C0C2;
    goto L_101C003;
L_101C003:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030194u)); esp -= 4; M32(esp) = 0x101C00Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1032864u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030190u)); esp -= 4; M32(esp) = 0x101C020u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x101C029u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(0x106FC74u), (uint32_t)(eax));
    if (!f.zf) goto L_101C042;
    goto L_101C032;
L_101C032:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x101C035u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(0x106FC74u), (uint32_t)(eax));
    if (f.zf) goto L_101C0C2;
    goto L_101C042;
L_101C042:
    { uint32_t v_ = 0x10327B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101C049u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x106FC74u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101C0C2;
    goto L_101C052;
L_101C052:
    { uint32_t v_ = 0x10327A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300A4u)); esp -= 4; M32(esp) = 0x101C05Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x106FC74u)));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106FC5Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030200u)); esp -= 4; M32(esp) = 0x101C07Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    esi = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x101C08Fu; SPILL(); f_101BE50(c); RELOAD();
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x101C096u; SPILL(); f_101BE50(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x101C09Du; SPILL(); f_101BE50(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x101C0A5u; SPILL(); f_101BE50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x1032790u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x101C0B8u; SPILL(); f_101BE90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101C0C2:
    { uint32_t v_ = 0x103276Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101C0C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101C0D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x101C0D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101C0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C0E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    (void)sub32(TL32((uint32_t)(0x106FC78u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_101C10D;
    goto L_101C0F2;
L_101C0F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10328ACu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106FC78u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x101C10Au; SPILL(); f_101BF00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101C10D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) goto L_101C12D;
    goto L_101C11F;
L_101C11F:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101C12D;
    goto L_101C124;
L_101C124:
    (void)sub32(edx, (uint32_t)0x19u, &f);
    if (!f.zf) goto L_101C12D;
    goto L_101C129;
L_101C129:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101C160;
    goto L_101C12D;
L_101C12D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103287Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    { uint32_t v_ = 0x10326C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030204u)); esp -= 4; M32(esp) = 0x101C150u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300F8u)); esp -= 4; M32(esp) = 0x101C160u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_101C160:
    eax = (uint32_t)(TL32((uint32_t)(0x106FC5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_101C17C;
    goto L_101C16A;
L_101C16A:
    { uint32_t v_ = 0x106FC60u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x101C171u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_101C17C:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_101C184(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C184:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x10328BCu));
    esp -= 4; M32(esp) = 0x101C192u; SPILL(); f_102080E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101C194(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C194:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x101C1A1u; SPILL(); f_101C184(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101C1AE;
    goto L_101C1A7;
L_101C1A7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C1ADu; SPILL(); f_101C1FF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_101C1AE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_101C1B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C1B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x9u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x9u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C1CAu; SPILL(); f_1020880(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_101C1D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C1D5:
    { uint32_t v_ = TL32((uint32_t)(0x1070300u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030198u)); esp -= 4; M32(esp) = 0x101C1E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101C1E7;
    goto L_101C1E5;
L_101C1E5:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x101C1E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_101C1E7:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C1EEu; SPILL(); f_102092E(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C1F7u; SPILL(); f_101E123(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { SPILL(); f_101E0F0(c); return; }
}

void f_101C1FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C1FF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_101D843(c); return; }
}

void f_101C210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C210:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_101C290;
    goto L_101C221;
L_101C221:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x1u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_101C27D;
    goto L_101C228;
L_101C228:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_101C24E;
    goto L_101C237;
L_101C237:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101C248;
    goto L_101C23B;
L_101C23B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
L_101C240:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_101C24E;
    goto L_101C244;
L_101C244:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_101C23B;
    goto L_101C248;
L_101C248:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_101C24E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f);
    if (!f.zf) goto L_101C240;
    goto L_101C257;
L_101C257:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_101C25A:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x2u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_101C289;
    goto L_101C261;
L_101C261:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_101C228;
    goto L_101C26A;
L_101C26A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101C289;
    goto L_101C271;
L_101C271:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu))) << 8);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (f.zf) goto L_101C25A;
    goto L_101C27B;
L_101C27B:
    goto L_101C228;
L_101C27D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_1020B46;
L_101C289:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101C290:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1020B30:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1020B46:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_1020B6D;
    goto L_1020B58;
L_1020B58:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1020B30;
    goto L_1020B61;
L_1020B61:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1020BB6;
    goto L_1020B65;
L_1020B65:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_1020B58;
    goto L_1020B6D;
L_1020B6D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_1020B78:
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
    if (!f.zf) goto L_1020BBA;
    goto L_1020B9E;
L_1020B9E:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_1020B78;
    goto L_1020BA5;
L_1020BA5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_1020BB4;
    goto L_1020BAC;
L_1020BAC:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_1020B78;
    goto L_1020BB4;
L_1020BB4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1020BB6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1020BBA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1020BF7;
    goto L_1020BC1;
L_1020BC1:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1020BB4;
    goto L_1020BC5;
L_1020BC5:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1020BF0;
    goto L_1020BC9;
L_1020BC9:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_1020BB4;
    goto L_1020BCD;
L_1020BCD:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1020BE9;
    goto L_1020BD4;
L_1020BD4:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1020BB4;
    goto L_1020BD8;
L_1020BD8:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1020BE2;
    goto L_1020BDC;
L_1020BDC:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_1020BB4;
    goto L_1020BE0;
L_1020BE0:
    goto L_1020B78;
L_1020BE2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1020BE9:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1020BF0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1020BF7:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101C296(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C296:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101C30C;
    goto L_101C2A9;
L_101C2A9:
    esp -= 4; M32(esp) = 0x101C2AEu; SPILL(); f_1021808(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(0x103C328u)), &f);
    if (f.zf) goto L_101C2D8;
    goto L_101C2C6;
L_101C2C6:
    ecx = (uint32_t)(TL32((uint32_t)(0x103C0E0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_101C2D8;
    goto L_101C2D1;
L_101C2D1:
    esp -= 4; M32(esp) = 0x101C2D6u; SPILL(); f_10215A2(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_101C2D8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x103BFE8u)), &f);
    if (f.zf) goto L_101C2F9;
    goto L_101C2E3;
L_101C2E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x103C0E0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_101C2F9;
    goto L_101C2F1;
L_101C2F1:
    esp -= 4; M32(esp) = 0x101C2F6u; SPILL(); f_1020E21(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_101C2F9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_101C316;
    goto L_101C302;
L_101C302:
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) | (uint32_t)0x2u), &f)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    goto L_101C316;
L_101C30C:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_101C316:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_101C31D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C31D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_101C32A:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_101C339;
    goto L_101C336;
L_101C336:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_101C339:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_101C348;
    goto L_101C345;
L_101C345:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_101C348:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101C350;
    goto L_101C34C;
L_101C34C:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_101C32A;
    goto L_101C350;
L_101C350:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101C356(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C356:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x101C36Au; SPILL(); f_101C296(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_101C394;
    goto L_101C371;
L_101C371:
    esp -= 4; M32(esp) = 0x101C376u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x101C381u; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_101C38D;
    goto L_101C386;
L_101C386:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_101C38D:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_101C413;
L_101C394:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_101C3C0;
    goto L_101C39C;
L_101C39C:
    esp -= 4; M32(esp) = 0x101C3A1u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x101C3ACu; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101C3B9;
    goto L_101C3B2;
L_101C3B2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_101C3B9:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_101C412;
L_101C3C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_101C3D4;
    goto L_101C3C9;
L_101C3C9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C3D0u; SPILL(); f_101C31D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_101C405;
L_101C3D4:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_101C3D7:
    eax = (uint32_t)(TL8((uint32_t)(ebx + esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C3E5u; SPILL(); f_101CAB5(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C3F4u; SPILL(); f_101CAB5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101C400;
    goto L_101C3FC;
L_101C3FC:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_101C3D7;
    goto L_101C400;
L_101C400:
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_101C405:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101C412;
    goto L_101C40B;
L_101C40B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_101C412:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_101C413:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_101C416(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_101C416;
L_101C31D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_101C32A:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_101C339;
    goto L_101C336;
L_101C336:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_101C339:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_101C348;
    goto L_101C345;
L_101C345:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_101C348:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101C350;
    goto L_101C34C;
L_101C34C:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_101C32A;
    goto L_101C350;
L_101C350:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101C416:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x1070334u)), eax, &f);
    if (!f.zf) goto L_101C44C;
    goto L_101C425;
L_101C425:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_101C441;
    goto L_101C42A;
L_101C42A:
    esp -= 4; M32(esp) = 0x101C42Fu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x101C43Au; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101C441:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_101C42A;
    goto L_101C446;
L_101C446:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_101C31D;
L_101C44C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C458u; SPILL(); f_101C356(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101C460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C460:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101C4FF;
    goto L_101C46D;
L_101C46D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (!f.zf) goto L_101C48C;
    goto L_101C481;
L_101C481:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_101C50F;
    goto L_101C48A;
L_101C48A:
    goto L_101C4B3;
L_101C48C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_101C4C6;
    goto L_101C49B;
L_101C49B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101C4CE;
    goto L_101C49F;
L_101C49F:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_101C48C;
    goto L_101C4A7;
L_101C4A7:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_101C50F;
    goto L_101C4AE;
L_101C4AE:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_101C4C6;
    goto L_101C4B3;
L_101C4B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101C4F8;
    goto L_101C4C1;
L_101C4C1:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_101C4B3;
    goto L_101C4C6;
L_101C4C6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101C4CE:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_101C4EC;
    goto L_101C4D6;
L_101C4D6:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_101C57C;
    goto L_101C4E4;
L_101C4E4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_101C4D6;
    goto L_101C4EC;
L_101C4EC:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_101C567;
    goto L_101C4F3;
L_101C4F3:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
L_101C4F8:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_101C4F3;
    goto L_101C4FD;
L_101C4FD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_101C4FF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101C505:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_101C4AE;
    goto L_101C50F;
L_101C50F:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_101C505;
    goto L_101C529;
L_101C529:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_101C559;
    goto L_101C52D;
L_101C52D:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_101C54F;
    goto L_101C531;
L_101C531:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_101C545;
    goto L_101C539;
L_101C539:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_101C505;
    goto L_101C541;
L_101C541:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_101C55D;
L_101C545:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_101C55D;
L_101C54F:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_101C55D;
L_101C559:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_101C55D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_101C573;
    goto L_101C567;
L_101C567:
    eax = (uint32_t)(logic32(0, &f));
L_101C569:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_101C569;
    goto L_101C573;
L_101C573:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (!f.zf) goto L_101C4F3;
    goto L_101C57C;
L_101C57C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101C584(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C584:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    goto L_101C59B;
L_101C58E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C596u; SPILL(); f_1021D6E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101C5AA;
    goto L_101C59B;
L_101C59B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C5A3u; SPILL(); f_101D7AF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101C58E;
    goto L_101C5A8;
L_101C5A8:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_101C5AA:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x106FC88u)) & (uint8_t)0x1u), &f);
    edi = (uint32_t)((uint32_t)0x106FC7Cu);
    esi = (uint32_t)((uint32_t)0x103115Cu);
    if (!f.zf) goto L_101C5E9;
    goto L_101C5BD;
L_101C5BD:
    TS32((uint32_t)(0x106FC88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x106FC88u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10328C0u);
    esp -= 4; M32(esp) = 0x101C5D8u; SPILL(); f_101F343(c); RELOAD();
    { uint32_t v_ = 0x102FF1Eu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106FC7Cu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x101C5E8u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_101C5E9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x101C5F2u; SPILL(); f_101F459(c); RELOAD();
    { uint32_t v_ = 0x1035274u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101C603u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x101C603u);
    { SPILL(); f_101C604(c); return; }
}

void f_101C604(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C604:
    (void)sub32(ecx, TL32((uint32_t)(0x103B910u)), &f);
    if (!f.zf) goto L_101C60E;
    goto L_101C60C;
L_101C60C:
    esp += 4; SPILL(); return;
L_101C60E:
    goto L_1021D96;
L_1021D96:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x328u, &f));
    TS32((uint32_t)(0x1070448u), (uint32_t)(eax));
    TS32((uint32_t)(0x1070444u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1070440u), (uint32_t)(edx));
    TS32((uint32_t)(0x107043Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1070438u), (uint32_t)(esi));
    TS32((uint32_t)(0x1070434u), (uint32_t)(edi));
    TS16((uint32_t)(0x1070460u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x1070454u), (uint16_t)(((uint16_t)0x23)));
    TS16((uint32_t)(0x1070430u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x107042Cu), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x1070428u), (uint16_t)(((uint16_t)0x53)));
    TS16((uint32_t)(0x1070424u), (uint16_t)(((uint16_t)0x2B)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; TS32((uint32_t)(0x1070458u), (uint32_t)(v_)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    TS32((uint32_t)(0x107044Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    TS32((uint32_t)(0x1070450u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(0x107045Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCE0u)));
    TS32((uint32_t)(0x1070398u), (uint32_t)((uint32_t)0x10001u));
    eax = (uint32_t)(TL32((uint32_t)(0x1070450u)));
    TS32((uint32_t)(0x107034Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1070340u), (uint32_t)((uint32_t)0xC0000409u));
    TS32((uint32_t)(0x1070344u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    TS32((uint32_t)(ebp + 0xFFFFFCD8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x103B914u)));
    TS32((uint32_t)(ebp + 0xFFFFFCDCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x1030118u)); esp -= 4; M32(esp) = 0x1021E57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1070390u), (uint32_t)(eax));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1021E63u; SPILL(); f_102A2F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030108u)); esp -= 4; M32(esp) = 0x1021E6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1033724u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10301ECu)); esp -= 4; M32(esp) = 0x1021E77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x1070390u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1021E88;
    goto L_1021E80;
L_1021E80:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1021E87u; SPILL(); f_102A2F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1021E88:
    { uint32_t v_ = 0xC0000409u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300B0u)); esp -= 4; M32(esp) = 0x1021E93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030114u)); esp -= 4; M32(esp) = 0x1021E9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_101C613(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101C613:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10356A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C61Fu; SPILL(); f_1022C10(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_101C642;
    goto L_101C62D;
L_101C62D:
    esp -= 4; M32(esp) = 0x101C632u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x101C63Du; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_101C6A1;
L_101C642:
    esp -= 4; M32(esp) = 0x101C647u; SPILL(); f_101FD81(c); RELOAD();
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C654u; SPILL(); f_101FE99(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x101C65Eu; SPILL(); f_101FD81(c); RELOAD();
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C666u; SPILL(); f_1021E9C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C676u; SPILL(); f_101FD81(c); RELOAD();
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C67Eu; SPILL(); f_1022001(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x101C686u; SPILL(); f_101FD81(c); RELOAD();
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101C68Fu; SPILL(); f_1021F38(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x101C69Eu; SPILL(); f_101C6A7(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_101C6A1:
    esp -= 4; M32(esp) = 0x101C6A6u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}


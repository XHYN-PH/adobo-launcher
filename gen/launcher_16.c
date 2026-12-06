#include "funcs_launcher.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E157B7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E157B7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_E157E5;
    goto L_E157C7;
L_E157C7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E157E5;
    goto L_E157CB;
L_E157CB:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE157D3u; SPILL(); f_E05B90(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFFBF7u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_E157E5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E157E8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E157E8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3u), &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_E15841;
    goto L_E15801;
L_E15801:
    (void)logic32((uint32_t)(eax & (uint32_t)0x108u), &f);
    if (f.zf) goto L_E15841;
    goto L_E15808;
L_E15808:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E15840;
    goto L_E15814;
L_E15814:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1581Cu; SPILL(); f_E15791(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15823u; SPILL(); f_E1B3AB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_E15839;
    goto L_E1582A;
L_E1582A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_E15840;
    goto L_E15831;
L_E15831:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_E15840;
L_E15839:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_E15840:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E15841:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E15850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E15850:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E15866;
    goto L_E1585D;
L_E1585D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15863u; SPILL(); f_E15898(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E15895;
L_E15866:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1586Cu; SPILL(); f_E157E8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E15876;
    goto L_E15871;
L_E15871:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E15895;
L_E15876:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_E15893;
    goto L_E1587F;
L_E1587F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15885u; SPILL(); f_E15791(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1588Bu; SPILL(); f_E1BAF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    goto L_E15895;
L_E15893:
    eax = (uint32_t)(logic32(0, &f));
L_E15895:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E15898(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E15898:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE246C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE158A4u; SPILL(); f_E13F70(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE158B3u; SPILL(); f_E13F34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esi = (uint32_t)(logic32(0, &f));
L_E158B9:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0xE2CE60u)), &f);
    if ((f.sf == f.of)) goto L_E1594B;
    goto L_E158C8;
L_E158C8:
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (f.zf) goto L_E15932;
    goto L_E158D4;
L_E158D4:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_E15932;
    goto L_E158DC;
L_E158DC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE158E3u; SPILL(); f_E110B2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_E1592A;
    goto L_E158FB;
L_E158FB:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_E15911;
    goto L_E15900;
L_E15900:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15906u; SPILL(); f_E15850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1592A;
    goto L_E1590C;
L_E1590C:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
    goto L_E1592A;
L_E15911:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (!f.zf) goto L_E1592A;
    goto L_E15916;
L_E15916:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E1592A;
    goto L_E1591B;
L_E1591B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15921u; SPILL(); f_E15850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E1592A;
    goto L_E15927;
L_E15927:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)) | eax), &f)));
L_E1592A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0xE15932u; SPILL(); f_E1593A(c); RELOAD();
L_E15932:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_E158B9;
L_E1594B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE15957u; SPILL(); f_E15969(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    if (f.zf) goto L_E15963;
    goto L_E15960;
L_E15960:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_E15963:
    esp -= 4; M32(esp) = 0xE15968u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E15935(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E15935:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15948u; SPILL(); f_E11120(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1593A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1593A:
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15948u; SPILL(); f_E11120(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E15969(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E15969:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15970u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E15972(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E15972:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15979u; SPILL(); f_E15898(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1597B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1597B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E1599D;
    goto L_E15988;
L_E15988:
    esp -= 4; M32(esp) = 0xE1598Du; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE15998u; SPILL(); f_E11834(c); RELOAD();
    goto L_E15A97;
L_E1599D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_E15A97;
    goto L_E159A8;
L_E159A8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_E15A97;
    goto L_E159B0;
L_E159B0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E159BF;
    goto L_E159B4;
L_E159B4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_E15A97;
L_E159BF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_E159D5;
    goto L_E159CC;
L_E159CC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE159D2u; SPILL(); f_E1B47F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E159DA;
L_E159D5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_E159DA:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE159E6u; SPILL(); f_E15791(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE159EDu; SPILL(); f_E16054(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E15A86;
    goto L_E159FB;
L_E159FB:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E15A86;
    goto L_E15A04;
L_E15A04:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_E15A5B;
    goto L_E15A0A;
L_E15A0A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15A10u; SPILL(); f_E15791(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E15A46;
    goto L_E15A16;
L_E15A16:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15A1Cu; SPILL(); f_E15791(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E15A46;
    goto L_E15A22;
L_E15A22:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15A29u; SPILL(); f_E15791(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0xE2BD20u));
    esp -= 4; M32(esp) = 0xE15A39u; SPILL(); f_E15791(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_E15A4B;
L_E15A46:
    eax = (uint32_t)((uint32_t)0xE270E8u);
L_E15A4B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x82u, &f);
    if (!f.zf) goto L_E15A5B;
    goto L_E15A54;
L_E15A54:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x2000u), &f)));
L_E15A5B:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x200u, &f);
    if (!f.zf) goto L_E15A79;
    goto L_E15A64;
L_E15A64:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E15A79;
    goto L_E15A6B;
L_E15A6B:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (!f.zf) goto L_E15A79;
    goto L_E15A72;
L_E15A72:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1000u));
L_E15A79:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_E15A9A;
L_E15A86:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | eax), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_E15A97:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E15A9A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E15A9D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E15A9D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_E15AD4;
    goto L_E15AB9;
L_E15AB9:
    esp -= 4; M32(esp) = 0xE15ABEu; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE15AC6u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E16051;
L_E15AD4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_E15AE3;
    goto L_E15ADB;
L_E15ADB:
    (void)sub32(esi, TL32((uint32_t)(0xE2BD08u)), &f);
    if (f.cf) goto L_E15B02;
    goto L_E15AE3;
L_E15AE3:
    esp -= 4; M32(esp) = 0xE15AE8u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0xE15AEFu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE15AFAu; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E16050;
L_E15B02:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xE2BD20u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E15B34;
    goto L_E15B20;
L_E15B20:
    esp -= 4; M32(esp) = 0xE15B25u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0xE15B2Cu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_E15B9C;
L_E15B34:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_E15B8A;
    goto L_E15B3C;
L_E15B3C:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_E1604D;
    goto L_E15B47;
L_E15B47:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_E1604D;
    goto L_E15B50;
L_E15B50:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_E15B8A;
    goto L_E15B55;
L_E15B55:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_E15B82;
    goto L_E15B69;
L_E15B69:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E15B7A;
    goto L_E15B6C;
L_E15B6C:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E15B8A;
    goto L_E15B74;
L_E15B74:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_E15B7A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    goto L_E15BFC;
L_E15B82:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E15BA3;
    goto L_E15B8A;
L_E15B8A:
    esp -= 4; M32(esp) = 0xE15B8Fu; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0xE15B96u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_E15B9C:
    esp -= 4; M32(esp) = 0xE15BA1u; SPILL(); f_E11834(c); RELOAD();
    goto L_E15BD9;
L_E15BA3:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_E15BB1;
    goto L_E15BAE;
L_E15BAE:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_E15BB1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15BB9u; SPILL(); f_E05BE0(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_E15BE1;
    goto L_E15BC3;
L_E15BC3:
    esp -= 4; M32(esp) = 0xE15BC8u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0xE15BD3u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
L_E15BD9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E1604F;
L_E15BE1:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15BEFu; SPILL(); f_E1AB3F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + ecx + 0x28u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + ecx + 0x2Cu), (uint32_t)(edx));
L_E15BFC:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x48u), &f);
    eax = (uint32_t)(ebx);
    if (f.zf) goto L_E15C82;
    goto L_E15C08;
L_E15C08:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_E15C82;
    goto L_E15C10;
L_E15C10:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E15C82;
    goto L_E15C16;
L_E15C16:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(esi + ecx + 0x5u), (uint8_t)((uint8_t)0xAu));
    if (f.zf) goto L_E15C82;
    goto L_E15C32;
L_E15C32:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x25u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_E15C82;
    goto L_E15C3D;
L_E15C3D:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E15C82;
    goto L_E15C43;
L_E15C43:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2u);
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)((uint8_t)0xAu));
    if (!f.zf) goto L_E15C82;
    goto L_E15C5D;
L_E15C5D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x26u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_E15C82;
    goto L_E15C68;
L_E15C68:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E15C82;
    goto L_E15C6E;
L_E15C6E:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3u);
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)((uint8_t)0xAu));
L_E15C82:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2013Cu)); esp -= 4; M32(esp) = 0xE15C97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E16017;
    goto L_E15C9F;
L_E15C9F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_E16017;
    goto L_E15CAA;
L_E15CAA:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_E16017;
    goto L_E15CB3;
L_E15CB3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ecx, &f));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_E15EA9;
    goto L_E15CC5;
L_E15CC5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x2u, &f);
    if (f.zf) goto L_E15EE3;
    goto L_E15CCF;
L_E15CCF:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E15CDD;
    goto L_E15CD3;
L_E15CD3:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_E15CDD;
    goto L_E15CD8;
L_E15CD8:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_E15CE0;
L_E15CDD:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_E15CE0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_E15DC7;
    goto L_E15CF6;
L_E15CF6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1Au, &f);
    if (f.zf) goto L_E15DB2;
    goto L_E15D03;
L_E15D03:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (f.zf) goto L_E15D13;
    goto L_E15D07;
L_E15D07:
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_E15DA4;
L_E15D13:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_E15D33;
    goto L_E15D1B;
L_E15D1B:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_E15D2E;
    goto L_E15D23;
L_E15D23:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_E15D29:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xAu));
    goto L_E15DA3;
L_E15D2E:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_E15DA0;
L_E15D33:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2013Cu)); esp -= 4; M32(esp) = 0xE15D4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E15D5B;
    goto L_E15D51;
L_E15D51:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE15D57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E15DA0;
    goto L_E15D5B;
L_E15D5B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E15DA0;
    goto L_E15D61;
L_E15D61:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_E15D7E;
    goto L_E15D6A;
L_E15D6A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_E15D29;
    goto L_E15D70;
L_E15D70:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    TS8((uint32_t)(esi + eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    goto L_E15DA3;
L_E15D7E:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_E15D89;
    goto L_E15D83;
L_E15D83:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_E15D29;
    goto L_E15D89;
L_E15D89:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15D97u; SPILL(); f_E1AB3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_E15DA4;
    goto L_E15DA0;
L_E15DA0:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
L_E15DA3:
    ebx = (uint32_t)(inc32(ebx, &f));
L_E15DA4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_E15CF6;
    goto L_E15DB0;
L_E15DB0:
    goto L_E15DC7;
L_E15DB2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_E15DC2;
    goto L_E15DBD;
L_E15DBD:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x2u), &f)));
    goto L_E15DC7;
L_E15DC2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_E15DC7:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_E15EA9;
    goto L_E15DD9;
L_E15DD9:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E15EA9;
    goto L_E15DE1;
L_E15DE1:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_E15DEE;
    goto L_E15DE8;
L_E15DE8:
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_E15E74;
L_E15DEE:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_E15E05;
L_E15DF6:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E15E0E;
    goto L_E15DFB;
L_E15DFB:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.cf) goto L_E15E0E;
    goto L_E15E00;
L_E15E00:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    eax = (uint32_t)(inc32(eax, &f));
L_E15E05:
    (void)sub8(TL8((uint32_t)(ecx + 0xE26FE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E15DF6;
    goto L_E15E0E;
L_E15E0E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0xE26FE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_E15E2B;
    goto L_E15E1E;
L_E15E1E:
    esp -= 4; M32(esp) = 0xE15E23u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_E15EA5;
L_E15E2B:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_E15E34;
    goto L_E15E30;
L_E15E30:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    goto L_E15E74;
L_E15E34:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + esi + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_E15E62;
    goto L_E15E3D;
L_E15E3D:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx + esi + 0x5u), (uint8_t)(((uint8_t)edx)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_E15E50;
    goto L_E15E47;
L_E15E47:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_E15E50:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_E15E5E;
    goto L_E15E55;
L_E15E55:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_E15E5E:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    goto L_E15E74;
L_E15E62:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15E71u; SPILL(); f_E1AB3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_E15E74:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200D0u)); esp -= 4; M32(esp) = 0xE15E91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E15ECC;
    goto L_E15E98;
L_E15E98:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE15E9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E15E9E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15EA4u; SPILL(); f_E13D97(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E15EA5:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0xFFFFFFFFu), &f));
L_E15EA9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_E15EB8;
    goto L_E15EB1;
L_E15EB1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15EB7u; SPILL(); f_E05B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E15EB8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E1604F;
    goto L_E15EC4;
L_E15EC4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_E1604F;
L_E15ECC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + edx + 0x30u), (uint32_t)(ecx));
    goto L_E15EA9;
L_E15EE3:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E15EF2;
    goto L_E15EE7;
L_E15EE7:
    (void)sub16(TL16((uint32_t)(ebx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_E15EF2;
    goto L_E15EED;
L_E15EED:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_E15EF5;
L_E15EF2:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_E15EF5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_E1600C;
    goto L_E15F0B;
L_E15F0B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x1Au, &f);
    if (f.zf) goto L_E15FF3;
    goto L_E15F1A;
L_E15F1A:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_E15F30;
    goto L_E15F1F;
L_E15F1F:
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)ecx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_E15FE5;
L_E15F30:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_E15F58;
    goto L_E15F3A;
L_E15F3A:
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_E15F50;
    goto L_E15F43;
L_E15F43:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_E15F49:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    goto L_E15FDE;
L_E15F50:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_E15FDC;
L_E15F58:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2013Cu)); esp -= 4; M32(esp) = 0xE15F73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E15F81;
    goto L_E15F77;
L_E15F77:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE15F7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E15FDC;
    goto L_E15F81;
L_E15F81:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E15FDC;
    goto L_E15F87;
L_E15F87:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_E15FB8;
    goto L_E15F90;
L_E15F90:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_E15F49;
    goto L_E15F97;
L_E15F97:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS8((uint32_t)(esi + eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    TS8((uint32_t)(esi + eax + 0x25u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + eax + 0x26u), (uint8_t)((uint8_t)0xAu));
    goto L_E15FE2;
L_E15FB8:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_E15FC4;
    goto L_E15FBD;
L_E15FBD:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_E15F49;
    goto L_E15FC4;
L_E15FC4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE15FD2u; SPILL(); f_E1AB3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_E15FE5;
    goto L_E15FDC;
L_E15FDC:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
L_E15FDE:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
L_E15FE2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_E15FE5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_E15F0B;
    goto L_E15FF1;
L_E15FF1:
    goto L_E1600C;
L_E15FF3:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(esi + ecx + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_E16003;
    goto L_E15FFE;
L_E15FFE:
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | (uint8_t)0x2u), &f)));
    goto L_E1600C;
L_E16003:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_E1600C:
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_E15EA9;
L_E16017:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1601Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_E1603B;
    goto L_E16024;
L_E16024:
    esp -= 4; M32(esp) = 0xE16029u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE16034u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_E15EA5;
L_E1603B:
    (void)sub32(eax, (uint32_t)0x6Du, &f);
    if (!f.zf) goto L_E15E9E;
    goto L_E16044;
L_E16044:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    goto L_E15EA9;
L_E1604D:
    eax = (uint32_t)(logic32(0, &f));
L_E1604F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E16050:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E16051:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E16054(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16054:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE246E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16060u; SPILL(); f_E13F70(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E16083;
    goto L_E16068;
L_E16068:
    esp -= 4; M32(esp) = 0xE1606Du; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE16075u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E1607B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E16139;
L_E16083:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_E1608F;
    goto L_E16087;
L_E16087:
    (void)sub32(ebx, TL32((uint32_t)(0xE2BD08u)), &f);
    if (f.cf) goto L_E160A9;
    goto L_E1608F;
L_E1608F:
    esp -= 4; M32(esp) = 0xE16094u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE1609Cu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E160A2:
    esp -= 4; M32(esp) = 0xE160A7u; SPILL(); f_E11834(c); RELOAD();
    goto L_E1607B;
L_E160A9:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xE2BD20u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_E1608F;
    goto L_E160C9;
L_E160C9:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x10u)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    if (!f.zf) goto L_E160EB;
    goto L_E160D6;
L_E160D6:
    esp -= 4; M32(esp) = 0xE160DBu; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE160E3u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_E160A2;
L_E160EB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE160F1u; SPILL(); f_E1B895(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E16113;
    goto L_E160FF;
L_E160FF:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1610Bu; SPILL(); f_E15A9D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_E1612A;
L_E16113:
    esp -= 4; M32(esp) = 0xE16118u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE16123u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_E1612A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE16136u; SPILL(); f_E16142(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_E16139:
    esp -= 4; M32(esp) = 0xE1613Eu; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1613F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1613F:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16148u; SPILL(); f_E1B934(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16142(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16142:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16148u; SPILL(); f_E1B934(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1614A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1614A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E1615B;
    goto L_E16157;
L_E16157:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E161BC;
L_E1615B:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E16174;
    goto L_E16161;
L_E16161:
    esp -= 4; M32(esp) = 0xE16166u; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_E1616B:
    esp -= 4; M32(esp) = 0xE16170u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_E161BC;
L_E16174:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E16190;
    goto L_E1617A;
L_E1617A:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (f.cf) goto L_E16190;
    goto L_E1617F;
L_E1617F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1618Bu; SPILL(); f_E10000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_E16157;
L_E16190:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1619Du; SPILL(); f_E11540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E16161;
    goto L_E161A6;
L_E161A6:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (!f.cf) goto L_E161B9;
    goto L_E161AB;
L_E161AB:
    esp -= 4; M32(esp) = 0xE161B0u; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_E1616B;
L_E161B9:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_E161BC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E161BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E161BF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2014Cu)); esp -= 4; M32(esp) = 0xE161D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE161DDu; SPILL(); f_E05C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E161ED;
    goto L_E161E5;
L_E161E5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E163FC;
L_E161ED:
    edx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(0xE2BD20u), (uint32_t)(eax));
    TS32((uint32_t)(0xE2BD08u), (uint32_t)(esi));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_E16238;
    goto L_E16202;
L_E16202:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_E16205:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x1Fu), (uint16_t)((uint16_t)0xA00u));
    TS8((uint32_t)(eax + 0x21u), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(TL32((uint32_t)(0xE2BD20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x800u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_E16205;
    goto L_E16238;
L_E16238:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE6u)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_E16352;
    goto L_E16244;
L_E16244:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E16352;
    goto L_E1624F;
L_E1624F:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, ebx, &f));
    esi = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if ((f.sf != f.of)) goto L_E16267;
    goto L_E16265;
L_E16265:
    ebx = (uint32_t)(esi);
L_E16267:
    (void)sub32(TL32((uint32_t)(0xE2BD08u)), ebx, &f);
    if ((f.sf == f.of)) goto L_E162DA;
    goto L_E1626F;
L_E1626F:
    edi = (uint32_t)((uint32_t)0xE2BD24u);
L_E16274:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1627Du; SPILL(); f_E05C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E162D4;
    goto L_E16283;
L_E16283:
    TS32((uint32_t)(0xE2BD08u), (uint32_t)(add32(TL32((uint32_t)(0xE2BD08u)), (uint32_t)0x20u, &f)));
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_E162C7;
    goto L_E16296;
L_E16296:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_E16299:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x3u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(eax + 0x1Fu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x1Fu)) & (uint8_t)0x80u), &f)));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x33u)) & (uint32_t)0x0u), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS16((uint32_t)(eax + 0x20u), (uint16_t)((uint16_t)0xA0Au));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_E16299;
    goto L_E162C7;
L_E162C7:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0xE2BD08u)), ebx, &f);
    if ((f.sf != f.of)) goto L_E16274;
    goto L_E162D2;
L_E162D2:
    goto L_E162DA;
L_E162D4:
    ebx = (uint32_t)(TL32((uint32_t)(0xE2BD08u)));
L_E162DA:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E16352;
    goto L_E162E0;
L_E162E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E16346;
    goto L_E162EA;
L_E162EA:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E16346;
    goto L_E162EF;
L_E162EF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E16346;
    goto L_E162F9;
L_E162F9:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_E16309;
    goto L_E162FE;
L_E162FE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20148u)); esp -= 4; M32(esp) = 0xE16305u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E16346;
    goto L_E16309;
L_E16309:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0xE2BD20u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2012Cu)); esp -= 4; M32(esp) = 0xE1633Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E163FF;
    goto L_E16343;
L_E16343:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_E16346:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_E162E0;
    goto L_E16352;
L_E16352:
    ebx = (uint32_t)(logic32(0, &f));
L_E16354:
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0xE2BD20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E16371;
    goto L_E16366;
L_E16366:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E16371;
    goto L_E1636B;
L_E1636B:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x80u), &f)));
    goto L_E163E2;
L_E16371:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x81u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_E1637E;
    goto L_E16379;
L_E16379:
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_E16388;
L_E1637E:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF5u, &f));
L_E16388:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20144u)); esp -= 4; M32(esp) = 0xE1638Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E163D8;
    goto L_E16396;
L_E16396:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E163D8;
    goto L_E1639A;
L_E1639A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20148u)); esp -= 4; M32(esp) = 0xE163A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E163D8;
    goto L_E163A5;
L_E163A5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_E163B7;
    goto L_E163B1;
L_E163B1:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    goto L_E163C0;
L_E163B7:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_E163C0;
    goto L_E163BC;
L_E163BC:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x8u), &f)));
L_E163C0:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2012Cu)); esp -= 4; M32(esp) = 0xE163CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E163FF;
    goto L_E163D3;
L_E163D3:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    goto L_E163E2;
L_E163D8:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_E163E2:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_E16354;
    goto L_E163EC;
L_E163EC:
    { uint32_t v_ = TL32((uint32_t)(0xE2BD08u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20140u)); esp -= 4; M32(esp) = 0xE163F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_E163FA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E163FC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E163FF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E163FA;
}

void f_E16404(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16404:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xE2BD20u);
L_E1640D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E16449;
    goto L_E16413;
L_E16413:
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_E1643E;
    goto L_E1641D;
L_E1641D:
    esi = (uint32_t)((uint32_t)(eax + 0xCu));
L_E16420:
    (void)sub32(TL32((uint32_t)(esi + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E1642D;
    goto L_E16426;
L_E16426:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20130u)); esp -= 4; M32(esp) = 0xE1642Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1642D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x800u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_E16420;
    goto L_E1643E;
L_E1643E:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16445u; SPILL(); f_E05B90(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E16449:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0xE2BE20u, &f);
    if ((f.sf != f.of)) goto L_E1640D;
    goto L_E16454;
L_E16454:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16457(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16457:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16466u; SPILL(); f_E1B82C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E1647C;
    goto L_E1646C;
L_E1646C:
    esp -= 4; M32(esp) = 0xE16471u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E164C9;
L_E1647C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20150u)); esp -= 4; M32(esp) = 0xE1648Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E1649B;
    goto L_E16493;
L_E16493:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE16499u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_E1649D;
L_E1649B:
    eax = (uint32_t)(logic32(0, &f));
L_E1649D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E164AD;
    goto L_E164A1;
L_E164A1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE164A7u; SPILL(); f_E13D97(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E164C8;
L_E164AD:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE2BD20u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(edi);
L_E164C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E164C9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E164CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E164CC:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24708u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE164D8u; SPILL(); f_E13F70(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E164FB;
    goto L_E164E0;
L_E164E0:
    esp -= 4; M32(esp) = 0xE164E5u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE164EDu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E164F3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E1658F;
L_E164FB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_E16507;
    goto L_E164FF;
L_E164FF:
    (void)sub32(ebx, TL32((uint32_t)(0xE2BD08u)), &f);
    if (f.cf) goto L_E16521;
    goto L_E16507;
L_E16507:
    esp -= 4; M32(esp) = 0xE1650Cu; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE16514u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1651Fu; SPILL(); f_E11834(c); RELOAD();
    goto L_E164F3;
L_E16521:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xE2BD20u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_E16507;
    goto L_E16541;
L_E16541:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16547u; SPILL(); f_E1B895(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E16569;
    goto L_E16555;
L_E16555:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16561u; SPILL(); f_E16457(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_E16580;
L_E16569:
    esp -= 4; M32(esp) = 0xE1656Eu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE16579u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_E16580:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE1658Cu; SPILL(); f_E16598(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_E1658F:
    esp -= 4; M32(esp) = 0xE16594u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E16595(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16595:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1659Eu; SPILL(); f_E1B934(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16598(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16598:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1659Eu; SPILL(); f_E1B934(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E165A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E165A0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE2BCA4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    goto L_E165C3;
L_E165C2:
    esi = (uint32_t)(inc32(esi, &f));
L_E165C3:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E165C2;
    goto L_E165C8;
L_E165C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x61u, &f);
    if (f.zf) goto L_E165FA;
    goto L_E165CE;
L_E165CE:
    (void)sub8(((uint8_t)eax), (uint8_t)0x72u, &f);
    if (f.zf) goto L_E165F4;
    goto L_E165D2;
L_E165D2:
    (void)sub8(((uint8_t)eax), (uint8_t)0x77u, &f);
    if (f.zf) goto L_E165ED;
    goto L_E165D6;
L_E165D6:
    esp -= 4; M32(esp) = 0xE165DBu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE165E6u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_E16833;
L_E165ED:
    ebx = (uint32_t)((uint32_t)0x301u);
    goto L_E165FF;
L_E165F4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0x1u), &f));
    goto L_E16603;
L_E165FA:
    ebx = (uint32_t)((uint32_t)0x109u);
L_E165FF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0x2u), &f));
L_E16603:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E167D4;
    goto L_E16612;
L_E16612:
    edi = (uint32_t)((uint32_t)(ecx + 0x7Fu));
    edx = (uint32_t)((uint32_t)0x4000u);
L_E1661A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E1673A;
    goto L_E16622;
L_E16622:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E166C1;
    goto L_E1662E;
L_E1662E:
    if (f.zf) goto L_E166AF;
    goto L_E16630;
L_E16630:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_E1672F;
    goto L_E16639;
L_E16639:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xBu, &f));
    if (f.zf) goto L_E16690;
    goto L_E1663E;
L_E1663E:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E16684;
    goto L_E16641;
L_E16641:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    if (f.zf) goto L_E16673;
    goto L_E16646;
L_E16646:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xAu, &f));
    if (f.zf) goto L_E1666C;
    goto L_E1664B;
L_E1664B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (!f.zf) goto L_E167DE;
    goto L_E16654;
L_E16654:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if (!f.zf) goto L_E16729;
    goto L_E1665D;
L_E1665D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x10u), &f));
    goto L_E1672F;
L_E1666C:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    goto L_E1672F;
L_E16673:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_E16729;
    goto L_E1667C;
L_E1667C:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x40u), &f));
    goto L_E1672F;
L_E16684:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    goto L_E16729;
L_E16690:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_E16729;
    goto L_E16699;
L_E16699:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_E1672F;
L_E166AF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E16729;
    goto L_E166B5;
L_E166B5:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    goto L_E1672F;
L_E166C1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x54u, &f));
    if (f.zf) goto L_E16720;
    goto L_E166C6;
L_E166C6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xEu, &f));
    if (f.zf) goto L_E16710;
    goto L_E166CB;
L_E166CB:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E166FE;
    goto L_E166CE;
L_E166CE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xBu, &f));
    if (f.zf) goto L_E166E8;
    goto L_E166D3;
L_E166D3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (!f.zf) goto L_E167DE;
    goto L_E166DC;
L_E166DC:
    (void)logic32((uint32_t)(ebx & (uint32_t)0xC000u), &f);
    if (!f.zf) goto L_E16729;
    goto L_E166E4;
L_E166E4:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    goto L_E1672F;
L_E166E8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E16729;
    goto L_E166EE;
L_E166EE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0xFFFFBFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_E1672F;
L_E166FE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E16729;
    goto L_E16704;
L_E16704:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_E1672F;
L_E16710:
    (void)logic32((uint32_t)(ebx & (uint32_t)0xC000u), &f);
    if (!f.zf) goto L_E16729;
    goto L_E16718;
L_E16718:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x8000u), &f));
    goto L_E1672F;
L_E16720:
    eax = (uint32_t)((uint32_t)0x1000u);
    (void)logic32((uint32_t)(eax & ebx), &f);
    if (f.zf) goto L_E1672D;
    goto L_E16729;
L_E16729:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E1672F;
L_E1672D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_E1672F:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E1661A;
    goto L_E1673A;
L_E1673A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E167D4;
    goto L_E16744;
L_E16744:
    goto L_E16747;
L_E16746:
    esi = (uint32_t)(inc32(esi, &f));
L_E16747:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E16746;
    goto L_E1674C;
L_E1674C:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21DCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16759u; SPILL(); f_E1C74F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E167DE;
    goto L_E16760;
L_E16760:
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    goto L_E16766;
L_E16765:
    esi = (uint32_t)(inc32(esi, &f));
L_E16766:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E16765;
    goto L_E1676B;
L_E1676B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Du, &f);
    if (!f.zf) goto L_E167DE;
    goto L_E16770;
L_E16770:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E16770;
    goto L_E16776;
L_E16776:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21DD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16783u; SPILL(); f_E1C5E9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E16795;
    goto L_E1678A;
L_E1678A:
    esi = (uint32_t)(add32(esi, (uint32_t)0x5u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x40000u), &f));
    goto L_E167D4;
L_E16795:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21DD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE167A2u; SPILL(); f_E1C5E9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E167B4;
    goto L_E167A9;
L_E167A9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20000u), &f));
    goto L_E167D4;
L_E167B4:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21DE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE167C1u; SPILL(); f_E1C5E9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E167DE;
    goto L_E167C8;
L_E167C8:
    esi = (uint32_t)(add32(esi, (uint32_t)0x7u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x10000u), &f));
    goto L_E167D4;
L_E167D3:
    esi = (uint32_t)(inc32(esi, &f));
L_E167D4:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E167D3;
    goto L_E167D9;
L_E167D9:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E167F0;
    goto L_E167DE;
L_E167DE:
    esp -= 4; M32(esp) = 0xE167E3u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE167EEu; SPILL(); f_E11834(c); RELOAD();
    goto L_E1680C;
L_E167F0:
    { uint32_t v_ = 0x180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16805u; SPILL(); f_E1C3C5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E16810;
    goto L_E1680C;
L_E1680C:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E16832;
L_E16810:
    TS32((uint32_t)(0xE2B03Cu), (uint32_t)(inc32(TL32((uint32_t)(0xE2B03Cu)), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_E16832:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E16833:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E16837(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16837:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24728u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16843u; SPILL(); f_E13F70(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16851u; SPILL(); f_E13F34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    esi = (uint32_t)(logic32(0, &f));
L_E16857:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0xE2CE60u)), &f);
    if ((f.sf == f.of)) goto L_E16930;
    goto L_E16866;
L_E16866:
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (f.zf) goto L_E168CD;
    goto L_E16872;
L_E16872:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (!f.zf) goto L_E168C3;
    goto L_E1687B;
L_E1687B:
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000u), &f);
    if (!f.zf) goto L_E168C3;
    goto L_E16882;
L_E16882:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((!f.cf && !f.zf)) goto L_E1689C;
    goto L_E1688A;
L_E1688A:
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16893u; SPILL(); f_E13E72(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E16930;
    goto L_E1689C;
L_E1689C:
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE168AAu; SPILL(); f_E110B2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_E168C6;
    goto L_E168BA;
L_E168BA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE168C1u; SPILL(); f_E11120(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E168C3:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_E16857;
L_E168C6:
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    goto L_E16930;
L_E168CD:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE168D4u; SPILL(); f_E05BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    TS32((uint32_t)(ecx + esi*4), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E16930;
    goto L_E168E2;
L_E168E2:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2012Cu)); esp -= 4; M32(esp) = 0xE168F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    if (!f.zf) goto L_E16915;
    goto L_E16902;
L_E16902:
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1690Au; SPILL(); f_E05B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(ebx));
    goto L_E16930;
L_E16915:
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20024u)); esp -= 4; M32(esp) = 0xE16922u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE40u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
L_E16930:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_E1694A;
    goto L_E16934;
L_E16934:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0xCu)) & (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x10u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_E1694A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE16956u; SPILL(); f_E16961(c); RELOAD();
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE1695Du; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1695E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1695E:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16968u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16961(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16961:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16968u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16970:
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
    { uint32_t v_ = 0xE16A00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(esp);
L_E169A2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ TL32((uint32_t)(ecx))), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E169F2;
    goto L_E169B7;
L_E169B7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E169C4;
    goto L_E169C0;
L_E169C0:
    (void)sub32(esi, edx, &f);
    if ((f.cf || f.zf)) goto L_E169F2;
    goto L_E169C4;
L_E169C4:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(ebx + esi*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E169A2;
    goto L_E169D6;
L_E169D6:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0xE169E3u; SPILL(); f_E1C885(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0xE169F0u; SPILL(); f_E1C8A4(c); RELOAD();
    goto L_E169A2;
L_E169F2:
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16A00:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_E16A45;
    goto L_E16A12;
L_E16A12:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0xE16A20u; SPILL(); f_E0F74D(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16A32u; SPILL(); f_E16970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_E16A45:
    esp += 4; SPILL(); return;
}

void f_E16A46(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16A46:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ebp = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16A5Bu; SPILL(); f_E16970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E16A62(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16A62:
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
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE16A74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16A79(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16A79:
    ebp = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16A86u; SPILL(); f_E1C885(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { jt_ = esi; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xE16A79u: goto L_E16A79; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E16A92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16A92:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE16AA6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16AA6u; SPILL(); f_E1F988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16AA6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16AA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16AAB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16AAB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16ABBu; SPILL(); f_E16970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E16AC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16AC2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0xE16AD6u; SPILL(); f_E112A9(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.cf || f.zf)) goto L_E16B42;
    goto L_E16AE1;
L_E16AE1:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x1Du)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_E16B0A;
    goto L_E16AF9;
L_E16AF9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E16B06;
    goto L_E16AFF;
L_E16AFF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E16B06:
    eax = (uint32_t)(ebx);
    goto L_E16B65;
L_E16B0A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16B2Cu; SPILL(); f_E1810E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E16AF9;
    goto L_E16B33;
L_E16B33:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    goto L_E16B58;
L_E16B42:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ebx + 0x1Du)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E16B56;
    goto L_E16B4C;
L_E16B4C:
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx + 0x11Du)));
    goto L_E16B58;
L_E16B56:
    eax = (uint32_t)(ebx);
L_E16B58:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E16B65;
    goto L_E16B5E;
L_E16B5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E16B65:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E16B68(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16B68:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16B77u; SPILL(); f_E16AC2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16B7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16B7B:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24748u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16B87u; SPILL(); f_E13F70(c); RELOAD();
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16B8Eu; SPILL(); f_E13F34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E16BCC;
    goto L_E16B9D;
L_E16B9D:
    eax = (uint32_t)(TL32((uint32_t)(0xE2B508u)));
    edx = (uint32_t)((uint32_t)0xE2B504u);
L_E16BA7:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E16BBF;
    goto L_E16BAE;
L_E16BAE:
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_E16BDE;
    goto L_E16BB2;
L_E16BB2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16BBEu; SPILL(); f_E05B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E16BBF:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16BC7u; SPILL(); f_E05B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_E16BCC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE16BD8u; SPILL(); f_E16BE2(c); RELOAD();
    esp -= 4; M32(esp) = 0xE16BDDu; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
L_E16BDE:
    edx = (uint32_t)(eax);
    goto L_E16BA7;
}

void f_E16BE2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16BE2:
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE16BE9u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E16BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E16BF0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E16C3C;
    goto L_E16C00;
L_E16C00:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E16C34;
    goto L_E16C06;
L_E16C06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_E16C30;
    goto L_E16C0A;
L_E16C0A:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_E16C34;
    goto L_E16C0F;
L_E16C0F:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_E16C30;
    goto L_E16C13;
L_E16C13:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (!f.zf) goto L_E16C34;
    goto L_E16C1B;
L_E16C1B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_E16C30;
    goto L_E16C1F;
L_E16C1F:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x3u)), &f);
    if (!f.zf) goto L_E16C34;
    goto L_E16C24;
L_E16C24:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (!f.zf) goto L_E16C00;
    goto L_E16C2E;
L_E16C2E:
    edi = (uint32_t)(edi);
L_E16C30:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_E16C34:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esp += 4; SPILL(); return;
L_E16C3C:
    (void)logic32((uint32_t)(edx & (uint32_t)0x1u), &f);
    if (f.zf) goto L_E16C5C;
    goto L_E16C44;
L_E16C44:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E16C34;
    goto L_E16C4D;
L_E16C4D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_E16C30;
    goto L_E16C54;
L_E16C54:
    (void)logic32((uint32_t)(edx & (uint32_t)0x2u), &f);
    if (f.zf) goto L_E16C00;
    goto L_E16C5C;
L_E16C5C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E16C34;
    goto L_E16C66;
L_E16C66:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_E16C30;
    goto L_E16C6A;
L_E16C6A:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_E16C34;
    goto L_E16C6F;
L_E16C6F:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_E16C30;
    goto L_E16C73;
L_E16C73:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_E16C00;
}


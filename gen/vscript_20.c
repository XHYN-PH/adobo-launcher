#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F754B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F754B0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (!f.zf) goto L_F754C9;
    goto L_F754C0;
L_F754C0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    esp += 20; SPILL(); return;
L_F754C9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F754F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F754F0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F7558F;
    goto L_F754FD;
L_F754FD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (!f.zf) goto L_F7551C;
    goto L_F75511;
L_F75511:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_F7559F;
    goto L_F7551A;
L_F7551A:
    goto L_F75543;
L_F7551C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_F75556;
    goto L_F7552B;
L_F7552B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F7555E;
    goto L_F7552F;
L_F7552F:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_F7551C;
    goto L_F75537;
L_F75537:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_F7559F;
    goto L_F7553E;
L_F7553E:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_F75556;
    goto L_F75543;
L_F75543:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F75588;
    goto L_F75551;
L_F75551:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_F75543;
    goto L_F75556;
L_F75556:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F7555E:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_F7557C;
    goto L_F75566;
L_F75566:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_F7560C;
    goto L_F75574;
L_F75574:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_F75566;
    goto L_F7557C;
L_F7557C:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_F755F7;
    goto L_F75583;
L_F75583:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
L_F75588:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_F75583;
    goto L_F7558D;
L_F7558D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F7558F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F75595:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_F7553E;
    goto L_F7559F;
L_F7559F:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_F75595;
    goto L_F755B9;
L_F755B9:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_F755E9;
    goto L_F755BD;
L_F755BD:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_F755DF;
    goto L_F755C1;
L_F755C1:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_F755D5;
    goto L_F755C9;
L_F755C9:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_F75595;
    goto L_F755D1;
L_F755D1:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_F755ED;
L_F755D5:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_F755ED;
L_F755DF:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_F755ED;
L_F755E9:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_F755ED:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_F75603;
    goto L_F755F7;
L_F755F7:
    eax = (uint32_t)(logic32(0, &f));
L_F755F9:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_F755F9;
    goto L_F75603;
L_F75603:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (!f.zf) goto L_F75583;
    goto L_F7560C;
L_F7560C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F75620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75620:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F756E4;
    goto L_F7562D;
L_F7562D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_F7564C;
    goto L_F7563B;
L_F7563B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F7567D;
    goto L_F75644;
L_F75644:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_F7563B;
    goto L_F7564C;
L_F7564C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_F7564C;
    goto L_F75664;
L_F75664:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F7568C;
    goto L_F7566B;
L_F7566B:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_F75687;
    goto L_F7566F;
L_F7566F:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_F75682;
    goto L_F75676;
L_F75676:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_F7564C;
    goto L_F7567D;
L_F7567D:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    goto L_F7568F;
L_F75682:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    goto L_F7568F;
L_F75687:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    goto L_F7568F;
L_F7568C:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
L_F7568F:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_F756A4;
    goto L_F7569B;
L_F7569B:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_F756FE;
    goto L_F756A2;
L_F756A2:
    goto L_F756C6;
L_F756A4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_F756EA;
    goto L_F756AD;
L_F756AD:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_F756E0;
    goto L_F756B7;
L_F756B7:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_F756A4;
    goto L_F756BF;
L_F756BF:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_F756FE;
    goto L_F756C6;
L_F756C6:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_F756E0;
    goto L_F756CD;
L_F756CD:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_F756E2;
    goto L_F756DB;
L_F756DB:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_F756CD;
    goto L_F756E0;
L_F756E0:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
L_F756E2:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F756E4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F756EA:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F756F4:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_F756C6;
    goto L_F756FE;
L_F756FE:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_F756F4;
    goto L_F75718;
L_F75718:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_F756EA;
    goto L_F7571C;
L_F7571C:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_F7574A;
    goto L_F75720;
L_F75720:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_F7573A;
    goto L_F75728;
L_F75728:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_F756F4;
    goto L_F75730;
L_F75730:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F7573A:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F7574A:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F75760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75760:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_F75782;
    goto L_F7576A;
L_F7576A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(ebx);
    goto L_F757C3;
L_F75782:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_F75790:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_F75790;
    goto L_F7579C;
L_F7579C:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_F757BE;
    goto L_F757B0;
L_F757B0:
    (void)sub32(edx, M32((uint32_t)(esp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_F757BE;
    goto L_F757B6;
L_F757B6:
    if (f.cf) goto L_F757BF;
    goto L_F757B8;
L_F757B8:
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_F757BF;
    goto L_F757BE;
L_F757BE:
    esi = (uint32_t)(dec32(esi, &f));
L_F757BF:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
L_F757C3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F757D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F757D0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(esp);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF000u), &f));
L_F757E4:
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_F757F2;
    goto L_F757E8;
L_F757E8:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = esp; esp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
L_F757F2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1000u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & eax), &f);
    goto L_F757E4;
}

void f_F758FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F758FF:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F75901(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75901:
    esp -= 4; M32(esp) = 0xF75906u; SPILL(); f_F7C1FF(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F75912;
    goto L_F7590A;
L_F7590A:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75911u; SPILL(); f_F7C20C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F75912:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xF92AF0u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F7592C;
    goto L_F7591B;
L_F7591B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75929u; SPILL(); f_F72D29(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F7592C:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75933u; SPILL(); f_F76D8B(c); RELOAD();
    SPILL(); rt_int3(c, 0xF75933u);
    { SPILL(); f_F75934(c); return; }
}

void f_F75934(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75934:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xCu))), &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(0xF92AF0u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F75955(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75955:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
L_F7595C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax*8 + 0xF840E8u)), &f);
    if (f.zf) goto L_F75972;
    goto L_F75968;
L_F75968:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.cf) goto L_F7595C;
    goto L_F7596E;
L_F7596E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F75972:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0xF840ECu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F7597B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7597B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1FCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7599Cu; SPILL(); f_F75955(c); RELOAD();
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_F75B1B;
    goto L_F759AF;
L_F759AF:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF759B6u; SPILL(); f_F7C678(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_F75AC7;
    goto L_F759C0;
L_F759C0:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF759C7u; SPILL(); f_F7C678(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F759D9;
    goto L_F759CC;
L_F759CC:
    (void)sub32(TL32((uint32_t)(0xFB0220u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_F75AC7;
    goto L_F759D9;
L_F759D9:
    (void)sub32(esi, (uint32_t)0xFCu, &f);
    if (f.zf) goto L_F75B1B;
    goto L_F759E5;
L_F759E5:
    { uint32_t v_ = 0xF84224u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x314u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFB0550u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF759FAu; SPILL(); f_F7BF4E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F75ABD;
    goto L_F75A05;
L_F75A05:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFB0582u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(0xFB078Au), (uint16_t)(((uint16_t)eax)));
    { uint32_t t_ = TL32((uint32_t)(0xF830B8u)); esp -= 4; M32(esp) = 0xF75A1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)((uint32_t)0x2FBu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F75A45;
    goto L_F75A26;
L_F75A26:
    { uint32_t v_ = 0xF841F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75A32u; SPILL(); f_F7BF4E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F75A45;
    goto L_F75A39;
L_F75A39:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_F75A40:
    esp -= 4; M32(esp) = 0xF75A45u; SPILL(); f_F72E79(c); RELOAD();
L_F75A45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75A4Bu; SPILL(); f_F7C65D(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x3Cu, &f);
    if ((f.cf || f.zf)) goto L_F75A7C;
    goto L_F75A52;
L_F75A52:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75A58u; SPILL(); f_F7C65D(c); RELOAD();
    eax = (uint32_t)((uint32_t)(eax*2 + 0xFB050Cu));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = 0xF841ECu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75A75u; SPILL(); f_F7C590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F75A39;
    goto L_F75A7C;
L_F75A7C:
    { uint32_t v_ = 0xF841E4u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x314u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75A8Du; SPILL(); f_F7C51B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F75A39;
    goto L_F75A94;
L_F75A94:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE04u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75AA1u; SPILL(); f_F7C51B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F75A39;
    goto L_F75AA8;
L_F75AA8:
    { uint32_t v_ = 0x12010u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF84198u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75AB8u; SPILL(); f_F7C3AF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_F75B1B;
L_F75ABD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_F75A40;
L_F75AC7:
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83000u)); esp -= 4; M32(esp) = 0xF75ACFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_F75B1B;
    goto L_F75AD5;
L_F75AD5:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F75B1B;
    goto L_F75ADA;
L_F75ADA:
    eax = (uint32_t)(logic32(0, &f));
L_F75ADC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*2)));
    M8((uint32_t)(ebp + eax + 0xFFFFFE08u)) = (uint8_t)(((uint8_t)ecx));
    (void)sub16(TL16((uint32_t)(edi + eax*2)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_F75AF4;
    goto L_F75AEC;
L_F75AEC:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1F4u, &f);
    if (f.cf) goto L_F75ADC;
    goto L_F75AF4;
L_F75AF4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0xF75B0Bu; SPILL(); f_F78950(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830B0u)); esp -= 4; M32(esp) = 0xF75B1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F75B1B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF75B28u; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F75B2A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75B2A:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75B31u; SPILL(); f_F7C678(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_F75B4C;
    goto L_F75B37;
L_F75B37:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75B3Eu; SPILL(); f_F7C678(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F75B62;
    goto L_F75B43;
L_F75B43:
    (void)sub32(TL32((uint32_t)(0xFB0220u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F75B62;
    goto L_F75B4C;
L_F75B4C:
    { uint32_t v_ = 0xFCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75B56u; SPILL(); f_F7597B(c); RELOAD();
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75B60u; SPILL(); f_F7597B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F75B62:
    esp += 4; SPILL(); return;
}

void f_F75B63(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75B63:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0xFB0B78u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F75B72(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75B72:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75B82u; SPILL(); f_F7D24D(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_F75BA4;
    goto L_F75B8D;
L_F75B8D:
    esp -= 4; M32(esp) = 0xF75B92u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_F75B98:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F75CD3;
L_F75BA4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_F75BB5;
    goto L_F75BA8;
L_F75BA8:
    esp -= 4; M32(esp) = 0xF75BADu; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_F75B98;
L_F75BB5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F75BD2;
    goto L_F75BBC;
L_F75BBC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_F75C4E;
    goto L_F75BC7;
L_F75BC7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_F75BD2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_F75C17;
    goto L_F75BEB;
L_F75BEB:
    esp -= 4; M32(esp) = 0xF75BF0u; SPILL(); f_F7D098(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_F75C03;
    goto L_F75BF7;
L_F75BF7:
    esp -= 4; M32(esp) = 0xF75BFCu; SPILL(); f_F7D098(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_F75C10;
    goto L_F75C03;
L_F75C03:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75C0Bu; SPILL(); f_F7D042(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F75C17;
    goto L_F75C10;
L_F75C10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75C16u; SPILL(); f_F7CFF9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F75C17:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x108u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_F75CA5;
    goto L_F75C25;
L_F75C25:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F75C59;
    goto L_F75C3C;
L_F75C3C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75C46u; SPILL(); f_F7CF23(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_F75C9B;
L_F75C4E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F75CD2;
L_F75C59:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F75C7C;
    goto L_F75C61;
L_F75C61:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F75C7C;
    goto L_F75C66;
L_F75C66:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx*4 + 0xFB24C0u)), &f));
    goto L_F75C81;
L_F75C7C:
    eax = (uint32_t)((uint32_t)0xF93420u);
L_F75C81:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_F75C9B;
    goto L_F75C87;
L_F75C87:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75C91u; SPILL(); f_F7C73C(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F75CC0;
    goto L_F75C9B;
L_F75C9B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_F75CBB;
L_F75CA5:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75CB5u; SPILL(); f_F7CF23(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_F75CBB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_F75CC9;
    goto L_F75CC0;
L_F75CC0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F75CD1;
L_F75CC9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
L_F75CD1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F75CD2:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F75CD3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F75CD6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75CD6:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_F75CE2;
    goto L_F75CDC;
L_F75CDC:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F75D06;
    goto L_F75CE2;
L_F75CE2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (f.sf) goto L_F75CF2;
    goto L_F75CE7;
L_F75CE7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_F75CFE;
L_F75CF2:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75CFCu; SPILL(); f_F75B72(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F75CFE:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F75D06;
    goto L_F75D03;
L_F75D03:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | eax), &f)));
    esp += 4; SPILL(); return;
L_F75D06:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp += 4; SPILL(); return;
}

void f_F75D09(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75D09:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_F75D2A;
    goto L_F75D1D;
L_F75D1D:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F75D2A;
    goto L_F75D23;
L_F75D23:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_F75D68;
L_F75D2A:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F75D63;
    goto L_F75D33;
L_F75D33:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF75D42u; SPILL(); f_F75CD6(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F75D58;
    goto L_F75D4A;
L_F75D4A:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_F75D5E;
    goto L_F75D4F;
L_F75D4F:
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    esp -= 4; M32(esp) = 0xF75D58u; SPILL(); f_F75CD6(c); RELOAD();
L_F75D58:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F75D33;
    goto L_F75D5E;
L_F75D5E:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F75D68;
    goto L_F75D63;
L_F75D63:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_F75D68:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F75D6B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F75D6B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x280u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF75DD2u; SPILL(); f_F731E0(c); RELOAD();
    esp -= 4; M32(esp) = 0xF75DD7u; SPILL(); f_F769B5(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F75E0C;
    goto L_F75DE1;
L_F75DE1:
    esp -= 4; M32(esp) = 0xF75DE6u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xF75DF1u; SPILL(); f_F72ECB(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F75E04;
    goto L_F75DFA;
L_F75DFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F75E04:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F76943;
L_F75E0C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_F75E70;
    goto L_F75E12;
L_F75E12:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF75E18u; SPILL(); f_F7D24D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0xF93420u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F75E3E;
    goto L_F75E23;
L_F75E23:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F75E3E;
    goto L_F75E28;
L_F75E28:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi*4 + 0xFB24C0u)), &f));
    goto L_F75E40;
L_F75E3E:
    ecx = (uint32_t)(edx);
L_F75E40:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_F75DE1;
    goto L_F75E46;
L_F75E46:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F75E64;
    goto L_F75E4B;
L_F75E4B:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F75E64;
    goto L_F75E50;
L_F75E50:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0xFB24C0u)), &f));
    goto L_F75E66;
L_F75E64:
    eax = (uint32_t)(edx);
L_F75E66:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_F75DE1;
    goto L_F75E70;
L_F75E70:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_F75DE1;
    goto L_F75E7A;
L_F75E7A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_F7692A;
    goto L_F75E9C;
L_F75E9C:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_F7692A;
    goto L_F75EB1;
L_F75EB1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_F75EC7;
    goto L_F75EB8;
L_F75EB8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xF84250u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_F75EC9;
L_F75EC7:
    eax = (uint32_t)(logic32(0, &f));
L_F75EC9:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax*8 + 0xF84270u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F76905;
    goto L_F75EE5;
L_F75EE5:
    { jt_ = TL32((uint32_t)(eax*4 + 0xF76953u)); goto L_dispatch; }
L_F75EEC:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(esi);
    goto L_F76905;
L_F75F1C:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_F75F6E;
    goto L_F75F24;
L_F75F24:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_F75F5F;
    goto L_F75F29;
L_F75F29:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_F75F53;
    goto L_F75F2E;
L_F75F2E:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F75F47;
    goto L_F75F32;
L_F75F32:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F76905;
    goto L_F75F3B;
L_F75F3B:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8u), &f));
    goto L_F76905;
L_F75F47:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    goto L_F76905;
L_F75F53:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f));
    goto L_F76905;
L_F75F5F:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f));
    goto L_F76905;
L_F75F6E:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f));
    goto L_F76905;
L_F75F7A:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_F75FAB;
    goto L_F75F7F;
L_F75F7F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_F76905;
    goto L_F75F99;
L_F75F99:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    goto L_F76905;
L_F75FAB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    goto L_F76905;
L_F75FC6:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    goto L_F76905;
L_F75FD1:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_F75FFC;
    goto L_F75FD6;
L_F75FD6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_F76905;
    goto L_F75FF0;
L_F75FF0:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F76905;
L_F75FFC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    goto L_F76905;
L_F76017:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_F76071;
    goto L_F7601C;
L_F7601C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_F76065;
    goto L_F76021;
L_F76021:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_F7603E;
    goto L_F76026;
L_F76026:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_F76905;
    goto L_F7602F;
L_F7602F:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_F76905;
L_F7603E:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_F76059;
    goto L_F76043;
L_F76043:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_F76905;
L_F76059:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f));
    goto L_F76905;
L_F76065:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f));
    goto L_F76905;
L_F76071:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_F76095;
    goto L_F76077;
L_F76077:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_F76095;
    goto L_F7607D;
L_F7607D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_F76905;
L_F76095:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_F760B7;
    goto L_F76099;
L_F76099:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_F760B7;
    goto L_F7609F;
L_F7609F:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_F76905;
L_F760B7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_F76905;
    goto L_F760BF;
L_F760BF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_F76905;
    goto L_F760C7;
L_F760C7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_F76905;
    goto L_F760CF;
L_F760CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_F76905;
    goto L_F760D7;
L_F760D7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_F76905;
    goto L_F760DF;
L_F760DF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_F76905;
    goto L_F760E7;
L_F760E7:
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(esi);
L_F760ED:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & esi), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76103u; SPILL(); f_F788A4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_F76131;
    goto L_F7610F;
L_F7610F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xF76120u; SPILL(); f_F75CD6(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F75DE1;
    goto L_F76131;
L_F76131:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xF76142u; SPILL(); f_F75CD6(c); RELOAD();
    goto L_F76905;
L_F76147:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F76309;
    goto L_F76153;
L_F76153:
    if (f.zf) goto L_F763B1;
    goto L_F76159;
L_F76159:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F7621C;
    goto L_F76162;
L_F76162:
    if (f.zf) goto L_F761B0;
    goto L_F76164;
L_F76164:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_F76179;
    goto L_F76169;
L_F76169:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F76191;
    goto L_F7616D;
L_F7616D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F76179;
    goto L_F76171;
L_F76171:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_F76724;
    goto L_F76179;
L_F76179:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    goto L_F763E7;
L_F76191:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_F7623F;
    goto L_F761A1;
L_F761A1:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_F7623F;
L_F761B0:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_F761C6;
    goto L_F761BC;
L_F761BC:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
L_F761C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F761D6;
    goto L_F761D1;
L_F761D1:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_F761D6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edi);
    if (f.zf) goto L_F766F6;
    goto L_F761F8;
L_F761F8:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F76207;
    goto L_F761FC;
L_F761FC:
    eax = (uint32_t)(TL32((uint32_t)(0xF92AF8u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_F76207:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_F766E8;
L_F7621C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_F76547;
    goto L_F76225;
L_F76225:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F762A8;
    goto L_F76229;
L_F76229:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_F763E7;
    goto L_F76231;
L_F76231:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_F76724;
    goto L_F76239;
L_F76239:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_F7623F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    if (f.zf) goto L_F76284;
    goto L_F76254;
L_F76254:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76271u; SPILL(); f_F7D3DE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76297;
    goto L_F76278;
L_F76278:
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_F76297;
L_F76284:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    M8((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x1u);
L_F76297:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    goto L_F76724;
L_F762A8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F762F2;
    goto L_F762B7;
L_F762B7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F762F2;
    goto L_F762BE;
L_F762BE:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_F762E7;
    goto L_F762D3;
L_F762D3:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_F7671E;
L_F762E7:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & esi), &f));
    goto L_F7671E;
L_F762F2:
    eax = (uint32_t)(TL32((uint32_t)(0xF92AF4u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_F762FE:
    esp -= 4; M32(esp) = 0xF76303u; SPILL(); f_F78950(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F7671E;
L_F76309:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F7654F;
    goto L_F76312;
L_F76312:
    if (f.zf) goto L_F7653D;
    goto L_F76318;
L_F76318:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_F76724;
    goto L_F76321;
L_F76321:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F763E1;
    goto L_F7632A;
L_F7632A:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_F763AB;
    goto L_F7632F;
L_F7632F:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_F76362;
    goto L_F76334;
L_F76334:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_F76724;
    goto L_F7633D;
L_F7633D:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_F763C2;
    goto L_F76356;
L_F76356:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f));
    goto L_F763C2;
L_F76362:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0xF76377u; SPILL(); f_F7D273(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F75DE1;
    goto L_F7637F;
L_F7637F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_F76394;
    goto L_F76388;
L_F76388:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_F7639C;
L_F76394:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_F7639C:
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_F768E9;
L_F763AB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_F763B1:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
L_F763B8:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0xAu);
L_F763C2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_F765B4;
    goto L_F763D4;
L_F763D4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_F765ED;
L_F763E1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_F763E7:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), esi, &f);
    if ((f.sf == f.of)) goto L_F76419;
    goto L_F7640D;
L_F7640D:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x6u);
    goto L_F76483;
L_F76419:
    if (!f.zf) goto L_F7642C;
    goto L_F7641B;
L_F7641B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_F76483;
    goto L_F76420;
L_F76420:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_F76483;
L_F7642C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F7643A;
    goto L_F76434;
L_F76434:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_F7643A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F76483;
    goto L_F76446;
L_F76446:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76458u; SPILL(); f_F31040(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76479;
    goto L_F76469;
L_F76469:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_F76483;
L_F76479:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0xA3u);
L_F76483:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0xF83084u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF93478u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF764D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF764D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_F76500;
    goto L_F764E3;
L_F764E3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F76500;
    goto L_F764EC;
L_F764EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF93484u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF764FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF764FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F76500:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_F76521;
    goto L_F76509;
L_F76509:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F76521;
    goto L_F7650D;
L_F7650D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF93480u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF7651Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF7651Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F76521:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_F76537;
    goto L_F76526;
L_F76526:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
L_F76537:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_F762FE;
L_F7653D:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x8u);
L_F76547:
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(ecx);
    goto L_F76579;
L_F7654F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_F761C6;
    goto L_F76558;
L_F76558:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F763B8;
    goto L_F76560;
L_F76560:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F76724;
    goto L_F76569;
L_F76569:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)((uint32_t)0x27u);
L_F76579:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_F763C2;
    goto L_F76590;
L_F76590:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDB4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x30u);
    M8((uint32_t)(ebp + 0xFFFFFDD5u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x2u);
    goto L_F763C2;
L_F765B4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_F763D4;
    goto L_F765C0;
L_F765C0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_F765E0;
    goto L_F765C8;
L_F765C8:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_F765D9;
    goto L_F765D3;
L_F765D3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_F765DD;
L_F765D9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_F765DD:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_F765F3;
L_F765E0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_F765EB;
    goto L_F765E8;
L_F765E8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_F765ED;
L_F765EB:
    edx = (uint32_t)(logic32(0, &f));
L_F765ED:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
L_F765F3:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_F76612;
    goto L_F765F8;
L_F765F8:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F76612;
    goto L_F765FC;
L_F765FC:
    if ((f.sf != f.of)) goto L_F76602;
    goto L_F765FE;
L_F765FE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_F76612;
    goto L_F76602;
L_F76602:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, esi, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
L_F76612:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_F76624;
    goto L_F76622;
L_F76622:
    edi = (uint32_t)(logic32(0, &f));
L_F76624:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), esi, &f);
    if ((f.sf == f.of)) goto L_F76638;
    goto L_F7662C;
L_F7662C:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_F76652;
L_F76638:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F76652;
    goto L_F7664C;
L_F7664C:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_F76652:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_F7665E;
    goto L_F76658;
L_F76658:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)) & esi), &f));
L_F7665E:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_F76661:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F76677;
    goto L_F76671;
L_F76671:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_F766A4;
    goto L_F76677;
L_F76677:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76687u; SPILL(); f_F7D400(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F7669F;
    goto L_F76699;
L_F76699:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFDB4u)), &f));
L_F7669F:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_F76661;
L_F766A4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    if (f.zf) goto L_F76724;
    goto L_F766C2;
L_F766C2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F766CD;
    goto L_F766C6;
L_F766C6:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_F76724;
    goto L_F766CD;
L_F766CD:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F7671E;
L_F766DF:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (f.zf) goto L_F766EC;
    goto L_F766E5;
L_F766E5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_F766E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F766DF;
    goto L_F766EC;
L_F766EC:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_F7671E;
L_F766F6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F76705;
    goto L_F766FA;
L_F766FA:
    eax = (uint32_t)(TL32((uint32_t)(0xF92AF4u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_F76705:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_F76714;
L_F7670D:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F76718;
    goto L_F76713;
L_F76713:
    eax = (uint32_t)(inc32(eax, &f));
L_F76714:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F7670D;
    goto L_F76718;
L_F76718:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_F7671E:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
L_F76724:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F768E9;
    goto L_F76731;
L_F76731:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_F76771;
    goto L_F7673C;
L_F7673C:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_F7674D;
    goto L_F76744;
L_F76744:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Du);
    goto L_F76767;
L_F7674D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F7675B;
    goto L_F76752;
L_F76752:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Bu);
    goto L_F76767;
L_F7675B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F76771;
    goto L_F76760;
L_F76760:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x20u);
L_F76767:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x1u);
L_F76771:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_F767B3;
    goto L_F7678E;
L_F7678E:
    edi = (uint32_t)(eax);
    goto L_F767AF;
L_F76792:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0xF767A6u; SPILL(); f_F75CD6(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F767B3;
    goto L_F767AF;
L_F767AF:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F76792;
    goto L_F767B3;
L_F767B3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xF767D7u; SPILL(); f_F75D09(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_F76810;
    goto L_F767E2;
L_F767E2:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_F76810;
    goto L_F767EB;
L_F767EB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    goto L_F7680C;
L_F767F3:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0xF76803u; SPILL(); f_F75CD6(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F76810;
    goto L_F7680C;
L_F7680C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F767F3;
    goto L_F76810;
L_F76810:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_F76894;
    goto L_F7681F;
L_F7681F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F76894;
    goto L_F76823;
L_F76823:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(eax);
L_F7682F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD98u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0xF7684Eu; SPILL(); f_F7D3DE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F7688B;
    goto L_F76855;
L_F76855:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD90u)), eax, &f);
    if (f.zf) goto L_F7688B;
    goto L_F7685D;
L_F7685D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD90u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xF7687Eu; SPILL(); f_F75D09(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD98u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_F7682F;
    goto L_F76889;
L_F76889:
    goto L_F768AE;
L_F7688B:
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F768AE;
L_F76894:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xF768ACu; SPILL(); f_F75D09(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F768AE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_F768E9;
    goto L_F768B7;
L_F768B7:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_F768E9;
    goto L_F768C0;
L_F768C0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    goto L_F768E5;
L_F768C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0xF768DCu; SPILL(); f_F75CD6(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F768E9;
    goto L_F768E5;
L_F768E5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F768C8;
    goto L_F768E9;
L_F768E9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDB8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F76905;
    goto L_F768F2;
L_F768F2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF768FDu; SPILL(); f_F31020(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB8u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F76905:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F7692A;
    goto L_F76917;
L_F76917:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_F75E9C;
L_F7692A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F7693D;
    goto L_F76933;
L_F76933:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F7693D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_F76943:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF76950u; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF75D6Bu: goto L_F75D6B; case 0xF75DE1u: goto L_F75DE1; case 0xF75DFAu: goto L_F75DFA; case 0xF75E04u: goto L_F75E04; case 0xF75E0Cu: goto L_F75E0C; case 0xF75E12u: goto L_F75E12; case 0xF75E23u: goto L_F75E23; case 0xF75E28u: goto L_F75E28; case 0xF75E3Eu: goto L_F75E3E; case 0xF75E40u: goto L_F75E40; case 0xF75E46u: goto L_F75E46; case 0xF75E4Bu: goto L_F75E4B; case 0xF75E50u: goto L_F75E50; case 0xF75E64u: goto L_F75E64; case 0xF75E66u: goto L_F75E66; case 0xF75E70u: goto L_F75E70; case 0xF75E7Au: goto L_F75E7A; case 0xF75E9Cu: goto L_F75E9C; case 0xF75EB1u: goto L_F75EB1; case 0xF75EB8u: goto L_F75EB8; case 0xF75EC7u: goto L_F75EC7; case 0xF75EC9u: goto L_F75EC9; case 0xF75EE5u: goto L_F75EE5; case 0xF75EECu: goto L_F75EEC; case 0xF75F1Cu: goto L_F75F1C; case 0xF75F24u: goto L_F75F24; case 0xF75F29u: goto L_F75F29; case 0xF75F2Eu: goto L_F75F2E; case 0xF75F32u: goto L_F75F32; case 0xF75F3Bu: goto L_F75F3B; case 0xF75F47u: goto L_F75F47; case 0xF75F53u: goto L_F75F53; case 0xF75F5Fu: goto L_F75F5F; case 0xF75F6Eu: goto L_F75F6E; case 0xF75F7Au: goto L_F75F7A; case 0xF75F7Fu: goto L_F75F7F; case 0xF75F99u: goto L_F75F99; case 0xF75FABu: goto L_F75FAB; case 0xF75FC6u: goto L_F75FC6; case 0xF75FD1u: goto L_F75FD1; case 0xF75FD6u: goto L_F75FD6; case 0xF75FF0u: goto L_F75FF0; case 0xF75FFCu: goto L_F75FFC; case 0xF76017u: goto L_F76017; case 0xF7601Cu: goto L_F7601C; case 0xF76021u: goto L_F76021; case 0xF76026u: goto L_F76026; case 0xF7602Fu: goto L_F7602F; case 0xF7603Eu: goto L_F7603E; case 0xF76043u: goto L_F76043; case 0xF76059u: goto L_F76059; case 0xF76065u: goto L_F76065; case 0xF76071u: goto L_F76071; case 0xF76077u: goto L_F76077; case 0xF7607Du: goto L_F7607D; case 0xF76095u: goto L_F76095; case 0xF76099u: goto L_F76099; case 0xF7609Fu: goto L_F7609F; case 0xF760B7u: goto L_F760B7; case 0xF760BFu: goto L_F760BF; case 0xF760C7u: goto L_F760C7; case 0xF760CFu: goto L_F760CF; case 0xF760D7u: goto L_F760D7; case 0xF760DFu: goto L_F760DF; case 0xF760E7u: goto L_F760E7; case 0xF760EDu: goto L_F760ED; case 0xF7610Fu: goto L_F7610F; case 0xF76131u: goto L_F76131; case 0xF76147u: goto L_F76147; case 0xF76153u: goto L_F76153; case 0xF76159u: goto L_F76159; case 0xF76162u: goto L_F76162; case 0xF76164u: goto L_F76164; case 0xF76169u: goto L_F76169; case 0xF7616Du: goto L_F7616D; case 0xF76171u: goto L_F76171; case 0xF76179u: goto L_F76179; case 0xF76191u: goto L_F76191; case 0xF761A1u: goto L_F761A1; case 0xF761B0u: goto L_F761B0; case 0xF761BCu: goto L_F761BC; case 0xF761C6u: goto L_F761C6; case 0xF761D1u: goto L_F761D1; case 0xF761D6u: goto L_F761D6; case 0xF761F8u: goto L_F761F8; case 0xF761FCu: goto L_F761FC; case 0xF76207u: goto L_F76207; case 0xF7621Cu: goto L_F7621C; case 0xF76225u: goto L_F76225; case 0xF76229u: goto L_F76229; case 0xF76231u: goto L_F76231; case 0xF76239u: goto L_F76239; case 0xF7623Fu: goto L_F7623F; case 0xF76254u: goto L_F76254; case 0xF76278u: goto L_F76278; case 0xF76284u: goto L_F76284; case 0xF76297u: goto L_F76297; case 0xF762A8u: goto L_F762A8; case 0xF762B7u: goto L_F762B7; case 0xF762BEu: goto L_F762BE; case 0xF762D3u: goto L_F762D3; case 0xF762E7u: goto L_F762E7; case 0xF762F2u: goto L_F762F2; case 0xF762FEu: goto L_F762FE; case 0xF76309u: goto L_F76309; case 0xF76312u: goto L_F76312; case 0xF76318u: goto L_F76318; case 0xF76321u: goto L_F76321; case 0xF7632Au: goto L_F7632A; case 0xF7632Fu: goto L_F7632F; case 0xF76334u: goto L_F76334; case 0xF7633Du: goto L_F7633D; case 0xF76356u: goto L_F76356; case 0xF76362u: goto L_F76362; case 0xF7637Fu: goto L_F7637F; case 0xF76388u: goto L_F76388; case 0xF76394u: goto L_F76394; case 0xF7639Cu: goto L_F7639C; case 0xF763ABu: goto L_F763AB; case 0xF763B1u: goto L_F763B1; case 0xF763B8u: goto L_F763B8; case 0xF763C2u: goto L_F763C2; case 0xF763D4u: goto L_F763D4; case 0xF763E1u: goto L_F763E1; case 0xF763E7u: goto L_F763E7; case 0xF7640Du: goto L_F7640D; case 0xF76419u: goto L_F76419; case 0xF7641Bu: goto L_F7641B; case 0xF76420u: goto L_F76420; case 0xF7642Cu: goto L_F7642C; case 0xF76434u: goto L_F76434; case 0xF7643Au: goto L_F7643A; case 0xF76446u: goto L_F76446; case 0xF76469u: goto L_F76469; case 0xF76479u: goto L_F76479; case 0xF76483u: goto L_F76483; case 0xF764E3u: goto L_F764E3; case 0xF764ECu: goto L_F764EC; case 0xF76500u: goto L_F76500; case 0xF76509u: goto L_F76509; case 0xF7650Du: goto L_F7650D; case 0xF76521u: goto L_F76521; case 0xF76526u: goto L_F76526; case 0xF76537u: goto L_F76537; case 0xF7653Du: goto L_F7653D; case 0xF76547u: goto L_F76547; case 0xF7654Fu: goto L_F7654F; case 0xF76558u: goto L_F76558; case 0xF76560u: goto L_F76560; case 0xF76569u: goto L_F76569; case 0xF76579u: goto L_F76579; case 0xF76590u: goto L_F76590; case 0xF765B4u: goto L_F765B4; case 0xF765C0u: goto L_F765C0; case 0xF765C8u: goto L_F765C8; case 0xF765D3u: goto L_F765D3; case 0xF765D9u: goto L_F765D9; case 0xF765DDu: goto L_F765DD; case 0xF765E0u: goto L_F765E0; case 0xF765E8u: goto L_F765E8; case 0xF765EBu: goto L_F765EB; case 0xF765EDu: goto L_F765ED; case 0xF765F3u: goto L_F765F3; case 0xF765F8u: goto L_F765F8; case 0xF765FCu: goto L_F765FC; case 0xF765FEu: goto L_F765FE; case 0xF76602u: goto L_F76602; case 0xF76612u: goto L_F76612; case 0xF76622u: goto L_F76622; case 0xF76624u: goto L_F76624; case 0xF7662Cu: goto L_F7662C; case 0xF76638u: goto L_F76638; case 0xF7664Cu: goto L_F7664C; case 0xF76652u: goto L_F76652; case 0xF76658u: goto L_F76658; case 0xF7665Eu: goto L_F7665E; case 0xF76661u: goto L_F76661; case 0xF76671u: goto L_F76671; case 0xF76677u: goto L_F76677; case 0xF76699u: goto L_F76699; case 0xF7669Fu: goto L_F7669F; case 0xF766A4u: goto L_F766A4; case 0xF766C2u: goto L_F766C2; case 0xF766C6u: goto L_F766C6; case 0xF766CDu: goto L_F766CD; case 0xF766DFu: goto L_F766DF; case 0xF766E5u: goto L_F766E5; case 0xF766E8u: goto L_F766E8; case 0xF766ECu: goto L_F766EC; case 0xF766F6u: goto L_F766F6; case 0xF766FAu: goto L_F766FA; case 0xF76705u: goto L_F76705; case 0xF7670Du: goto L_F7670D; case 0xF76713u: goto L_F76713; case 0xF76714u: goto L_F76714; case 0xF76718u: goto L_F76718; case 0xF7671Eu: goto L_F7671E; case 0xF76724u: goto L_F76724; case 0xF76731u: goto L_F76731; case 0xF7673Cu: goto L_F7673C; case 0xF76744u: goto L_F76744; case 0xF7674Du: goto L_F7674D; case 0xF76752u: goto L_F76752; case 0xF7675Bu: goto L_F7675B; case 0xF76760u: goto L_F76760; case 0xF76767u: goto L_F76767; case 0xF76771u: goto L_F76771; case 0xF7678Eu: goto L_F7678E; case 0xF76792u: goto L_F76792; case 0xF767AFu: goto L_F767AF; case 0xF767B3u: goto L_F767B3; case 0xF767E2u: goto L_F767E2; case 0xF767EBu: goto L_F767EB; case 0xF767F3u: goto L_F767F3; case 0xF7680Cu: goto L_F7680C; case 0xF76810u: goto L_F76810; case 0xF7681Fu: goto L_F7681F; case 0xF76823u: goto L_F76823; case 0xF7682Fu: goto L_F7682F; case 0xF76855u: goto L_F76855; case 0xF7685Du: goto L_F7685D; case 0xF76889u: goto L_F76889; case 0xF7688Bu: goto L_F7688B; case 0xF76894u: goto L_F76894; case 0xF768AEu: goto L_F768AE; case 0xF768B7u: goto L_F768B7; case 0xF768C0u: goto L_F768C0; case 0xF768C8u: goto L_F768C8; case 0xF768E5u: goto L_F768E5; case 0xF768E9u: goto L_F768E9; case 0xF768F2u: goto L_F768F2; case 0xF76905u: goto L_F76905; case 0xF76917u: goto L_F76917; case 0xF7692Au: goto L_F7692A; case 0xF76933u: goto L_F76933; case 0xF7693Du: goto L_F7693D; case 0xF76943u: goto L_F76943; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F76973(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76973:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
L_F7697D:
    (void)sub32(eax, TL32((uint32_t)(ecx*8 + 0xF92B00u)), &f);
    if (f.zf) goto L_F76999;
    goto L_F76986;
L_F76986:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x2Du, &f);
    if (f.cf) goto L_F7697D;
    goto L_F7698C;
L_F7698C:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFEDu));
    (void)sub32(ecx, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_F769A2;
    goto L_F76994;
L_F76994:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F76999:
    eax = (uint32_t)(TL32((uint32_t)(ecx*8 + 0xF92B04u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F769A2:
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

void f_F769B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F769B5:
    esp -= 4; M32(esp) = 0xF769BAu; SPILL(); f_F774AA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F769C4;
    goto L_F769BE;
L_F769BE:
    eax = (uint32_t)((uint32_t)0xF92C68u);
    esp += 4; SPILL(); return;
L_F769C4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_F769C8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F769C8:
    esp -= 4; M32(esp) = 0xF769CDu; SPILL(); f_F774AA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F769D7;
    goto L_F769D1;
L_F769D1:
    eax = (uint32_t)((uint32_t)0xF92C6Cu);
    esp += 4; SPILL(); return;
L_F769D7:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_F769DB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F769DB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF769E6u; SPILL(); f_F769C8(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF769F1u; SPILL(); f_F76973(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF769F9u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F769FE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F769FE:
    TS32((uint32_t)(0xFB25E0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xFB25E0u)) & (uint32_t)0x0u), &f)));
    esp += 4; SPILL(); return;
}

void f_F76A06(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76A06:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90118u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76A12u; SPILL(); f_F76DD0(c); RELOAD();
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76A19u; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F76A57;
    goto L_F76A28;
L_F76A28:
    eax = (uint32_t)(TL32((uint32_t)(0xFB0B80u)));
    edx = (uint32_t)((uint32_t)0xFB0B7Cu);
L_F76A32:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76A4A;
    goto L_F76A39;
L_F76A39:
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_F76A69;
    goto L_F76A3D;
L_F76A3D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76A49u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F76A4A:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76A52u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_F76A57:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF76A63u; SPILL(); f_F76A6D(c); RELOAD();
    esp -= 4; M32(esp) = 0xF76A68u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
L_F76A69:
    edx = (uint32_t)(eax);
    goto L_F76A32;
}

void f_F76A6D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76A6D:
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76A74u; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F76A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76A80:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_F76ACC;
    goto L_F76A90;
L_F76A90:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F76AC4;
    goto L_F76A96;
L_F76A96:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_F76AC0;
    goto L_F76A9A;
L_F76A9A:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_F76AC4;
    goto L_F76A9F;
L_F76A9F:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_F76AC0;
    goto L_F76AA3;
L_F76AA3:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (!f.zf) goto L_F76AC4;
    goto L_F76AAB;
L_F76AAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_F76AC0;
    goto L_F76AAF;
L_F76AAF:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x3u)), &f);
    if (!f.zf) goto L_F76AC4;
    goto L_F76AB4;
L_F76AB4:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (!f.zf) goto L_F76A90;
    goto L_F76ABE;
L_F76ABE:
    edi = (uint32_t)(edi);
L_F76AC0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_F76AC4:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esp += 4; SPILL(); return;
L_F76ACC:
    (void)logic32((uint32_t)(edx & (uint32_t)0x1u), &f);
    if (f.zf) goto L_F76AEC;
    goto L_F76AD4;
L_F76AD4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F76AC4;
    goto L_F76ADD;
L_F76ADD:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_F76AC0;
    goto L_F76AE4;
L_F76AE4:
    (void)logic32((uint32_t)(edx & (uint32_t)0x2u), &f);
    if (f.zf) goto L_F76A90;
    goto L_F76AEC;
L_F76AEC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F76AC4;
    goto L_F76AF6;
L_F76AF6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_F76AC0;
    goto L_F76AFA;
L_F76AFA:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_F76AC4;
    goto L_F76AFF;
L_F76AFF:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_F76AC0;
    goto L_F76B03;
L_F76B03:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_F76A90;
}

void f_F76B08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76B08:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xF842DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830BCu)); esp -= 4; M32(esp) = 0xF76B18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76B31;
    goto L_F76B1C;
L_F76B1C:
    { uint32_t v_ = 0xF842CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83078u)); esp -= 4; M32(esp) = 0xF76B28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76B31;
    goto L_F76B2C;
L_F76B2C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF76B31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F76B31:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F76B33(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76B33:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B40u; SPILL(); f_F76B08(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830C0u)); esp -= 4; M32(esp) = 0xF76B4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_F76B4B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76B4B:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B52u; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F76B54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76B54:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B5Bu; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F76B5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76B5D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B65u; SPILL(); f_F77373(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B6Du; SPILL(); f_F7D696(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B73u; SPILL(); f_F72D1A(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B79u; SPILL(); f_F75B63(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B7Fu; SPILL(); f_F7D687(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B85u; SPILL(); f_F7C1AA(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76B8Bu; SPILL(); f_F7D676(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F76B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76B90:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_F76BAC;
L_F76B9D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F76BB1;
    goto L_F76BA1;
L_F76BA1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F76BA9;
    goto L_F76BA7;
L_F76BA7:
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF76BA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F76BA9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_F76BAC:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_F76B9D;
    goto L_F76BB1;
L_F76BB1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F76BB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76BB4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0xF837BCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F76BDB;
    goto L_F76BC2;
L_F76BC2:
    { uint32_t v_ = 0xF837BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76BCCu; SPILL(); f_F7D740(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76BDB;
    goto L_F76BD1;
L_F76BD1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF837BCu)); esp -= 4; M32(esp) = 0xF76BDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F76BDB:
    esp -= 4; M32(esp) = 0xF76BE0u; SPILL(); f_F79D5F(c); RELOAD();
    { uint32_t v_ = 0xF831CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF831B4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76BEFu; SPILL(); f_F76B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F76C49;
    goto L_F76BF5;
L_F76BF5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF79061u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76C01u; SPILL(); f_F73050(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xF8318Cu);
    esi = (uint32_t)((uint32_t)0xF831B0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_F76C21;
    goto L_F76C12;
L_F76C12:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76C1A;
    goto L_F76C18;
L_F76C18:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF76C1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F76C1A:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_F76C12;
    goto L_F76C21;
L_F76C21:
    (void)sub32(TL32((uint32_t)(0xFB25DCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_F76C47;
    goto L_F76C2C;
L_F76C2C:
    { uint32_t v_ = 0xFB25DCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76C36u; SPILL(); f_F7D740(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76C47;
    goto L_F76C3B;
L_F76C3B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xFB25DCu)); esp -= 4; M32(esp) = 0xF76C47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F76C47:
    eax = (uint32_t)(logic32(0, &f));
L_F76C49:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F76C4B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76C4B:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90138u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76C57u; SPILL(); f_F76DD0(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76C5Eu; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(0xFB0BB4u)), eax, &f);
    if (f.zf) goto L_F76D4A;
    goto L_F76C72;
L_F76C72:
    TS32((uint32_t)(0xFB0BB0u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(0xFB0BACu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F76D29;
    goto L_F76C89;
L_F76C89:
    { uint32_t v_ = TL32((uint32_t)(0xFB25D4u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xF83084u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF76C97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F76D08;
    goto L_F76CA0;
L_F76CA0:
    { uint32_t v_ = TL32((uint32_t)(0xFB25D0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF76CA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_F76CB3:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_F76D08;
    goto L_F76CBD;
L_F76CBD:
    esp -= 4; M32(esp) = 0xF76CC2u; SPILL(); f_F77373(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_F76CB3;
    goto L_F76CC6;
L_F76CC6:
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_F76D08;
    goto L_F76CCA;
L_F76CCA:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF76CCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF76CD5u; SPILL(); f_F77373(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xF76CD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0xFB25D4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF76CE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(0xFB25D0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF76CEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ebx, &f);
    if (!f.zf) goto L_F76CF5;
    goto L_F76CF0;
L_F76CF0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), eax, &f);
    if (f.zf) goto L_F76D03;
    goto L_F76CF5;
L_F76CF5:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
L_F76D03:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    goto L_F76CB3;
L_F76D08:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0xF831D0u));
L_F76D0F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0xF831DCu, &f);
    if (!f.cf) goto L_F76D29;
    goto L_F76D18;
L_F76D18:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76D23;
    goto L_F76D21;
L_F76D21:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF76D23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F76D23:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x4u, &f)));
    goto L_F76D0F;
L_F76D29:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0xF831E0u));
L_F76D30:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0xF831E4u, &f);
    if (!f.cf) goto L_F76D4A;
    goto L_F76D39;
L_F76D39:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76D44;
    goto L_F76D42;
L_F76D42:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF76D44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F76D44:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f)));
    goto L_F76D30;
L_F76D4A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF76D56u; SPILL(); f_F76D76(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F76D85;
    goto L_F76D5C;
L_F76D5C:
    TS32((uint32_t)(0xFB0BB4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76D6Du; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76D76u; SPILL(); f_F76B33(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F76D84;
    goto L_F76D7C;
L_F76D7C:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76D83u; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F76D84:
    esp += 4; SPILL(); return;
L_F76D85:
    esp -= 4; M32(esp) = 0xF76D8Au; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F76D76(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76D76:
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F76D84;
    goto L_F76D7C;
L_F76D7C:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76D83u; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F76D84:
    esp += 4; SPILL(); return;
}

void f_F76D8B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76D8B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76D9Cu; SPILL(); f_F76C4B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F76DA1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76DA1:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76DACu; SPILL(); f_F76C4B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_F76DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76DB0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0xF76DBAu; SPILL(); f_F75B2A(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76DC2u; SPILL(); f_F7597B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76DCDu; SPILL(); f_F76D8B(c); RELOAD();
    SPILL(); rt_int3(c, 0xF76DCDu);
    { SPILL(); rt_call(c, 0xF76DCEu); return; }
}

void f_F76DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76DD0:
    { uint32_t v_ = 0xF76E30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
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

void f_F76E15(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76E15:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp += 4; SPILL(); return;
}

void f_F76E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76E30:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0xF92AE0u))), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F76E69;
    goto L_F76E5C;
L_F76E5C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0xF76E69u; SPILL(); f_F72BF1(c); RELOAD();
L_F76E69:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0xF76E79u; SPILL(); f_F72BF1(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x66u), &f);
    if (!f.zf) goto L_F76F9F;
    goto L_F76E86;
L_F76E86:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F76EFC;
    goto L_F76E9D;
L_F76E9D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F76EA0:
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F76ECB;
    goto L_F76EB7;
L_F76EB7:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF76EBEu; SPILL(); f_F7D592(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F76F06;
    goto L_F76EC6;
L_F76EC6:
    if ((!f.zf && f.sf == f.of)) goto L_F76F0F;
    goto L_F76EC8;
L_F76EC8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F76ECB:
    ebx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_F76EA0;
    goto L_F76ED2;
L_F76ED2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F76EFC;
    goto L_F76ED8;
L_F76ED8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F76EEC;
    goto L_F76EDF;
L_F76EDF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0xF76EECu; SPILL(); f_F72BF1(c); RELOAD();
L_F76EEC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx + edi))), &f));
    esp -= 4; M32(esp) = 0xF76EFCu; SPILL(); f_F72BF1(c); RELOAD();
L_F76EFC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F76F06:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_F76ED8;
L_F76F0F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_F76F43;
    goto L_F76F1A;
L_F76F1A:
    (void)sub32(TL32((uint32_t)(0xF8F210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F76F43;
    goto L_F76F23;
L_F76F23:
    { uint32_t v_ = 0xF8F210u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF76F2Du; SPILL(); f_F7D740(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F76F43;
    goto L_F76F34;
L_F76F34:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8F210u)); esp -= 4; M32(esp) = 0xF76F40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F76F43:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF76F4Eu; SPILL(); f_F7D5C2(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ebx, &f);
    if (f.zf) goto L_F76F68;
    goto L_F76F56;
L_F76F56:
    { uint32_t v_ = 0xF92AE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF76F65u; SPILL(); f_F7D5DB(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_F76F68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F76F82;
    goto L_F76F75;
L_F76F75:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0xF76F82u; SPILL(); f_F72BF1(c); RELOAD();
L_F76F82:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx + edi))), &f));
    esp -= 4; M32(esp) = 0xF76F92u; SPILL(); f_F72BF1(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF76F9Fu; SPILL(); f_F7D5A9(c); RELOAD();
L_F76F9F:
    edx = (uint32_t)((uint32_t)0xFFFFFFFEu);
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), edx, &f);
    if (f.zf) goto L_F76EFC;
    goto L_F76FAD;
L_F76FAD:
    { uint32_t v_ = 0xF92AE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF76FBAu; SPILL(); f_F7D5DB(c); RELOAD();
    goto L_F76ED8;
}

void f_F76FBF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F76FBF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0xFB0BB8u)), eax, &f);
    if (f.zf) goto L_F76FE5;
    goto L_F76FD7;
L_F76FD7:
    { uint32_t v_ = TL32((uint32_t)(0xFB25C8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83084u)); esp -= 4; M32(esp) = 0xF76FE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F76FEA;
L_F76FE5:
    eax = (uint32_t)((uint32_t)0xF7D7FCu);
L_F76FEA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((uint32_t)0xA6u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F7719D;
    goto L_F76FFB;
L_F76FFB:
    if (f.zf) goto L_F7718A;
    goto L_F77001;
L_F77001:
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F77122;
    goto L_F7700A;
L_F7700A:
    if (f.zf) goto L_F77116;
    goto L_F77010;
L_F77010:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (f.zf) goto L_F77107;
    goto L_F7701B;
L_F7701B:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_F770FE;
    goto L_F77022;
L_F77022:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_F770EF;
    goto L_F7702B;
L_F7702B:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_F770CE;
    goto L_F77032;
L_F77032:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_F770BE;
    goto L_F7703B;
L_F7703B:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_F7708C;
    goto L_F7703E;
L_F7703E:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x9u, &f));
    if (!f.zf) goto L_F77253;
    goto L_F77047;
L_F77047:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
L_F7704E:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D0F0u);
L_F77055:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF77073u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F7724E;
    goto L_F7707C;
L_F7707C:
    esp -= 4; M32(esp) = 0xF77081u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_F7724E;
L_F7708C:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D0DCu);
L_F77093:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x4u);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF770B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F7724E;
L_F770BE:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D0DCu);
    goto L_F77055;
L_F770CE:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D10Cu);
L_F770D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_F770DB:
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    goto L_F7722E;
L_F770EF:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D10Cu);
    goto L_F77055;
L_F770FE:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D114u);
    goto L_F770D5;
L_F77107:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D114u);
    goto L_F77055;
L_F77116:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D0F0u);
    goto L_F77093;
L_F77122:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Au, &f));
    if (f.zf) goto L_F7717E;
    goto L_F77127;
L_F77127:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_F77172;
    goto L_F7712A;
L_F7712A:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_F77166;
    goto L_F7712D;
L_F7712D:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_F77150;
    goto L_F77130;
L_F77130:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Du, &f));
    if (f.zf) goto L_F77147;
    goto L_F77135;
L_F77135:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_F77253;
    goto L_F7713E;
L_F7713E:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D120u);
    goto L_F770D5;
L_F77147:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D118u);
    goto L_F770D5;
L_F77150:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D0F0u);
L_F77157:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    goto L_F770DB;
L_F77166:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D0F0u);
    goto L_F770D5;
L_F77172:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x2u);
    goto L_F7704E;
L_F7717E:
    fpush(c, 1.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    goto L_F77253;
L_F7718A:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF84368u);
    goto L_F77055;
L_F7719D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFC18u, &f));
    (void)sub32(ecx, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_F77253;
    goto L_F771AC;
L_F771AC:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF77257u)); goto L_dispatch; }
L_F771B3:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D114u);
    goto L_F77157;
L_F771BC:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D10Cu);
    goto L_F77157;
L_F771C5:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D0DCu);
    goto L_F77157;
L_F771CE:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D100u);
    goto L_F77157;
L_F771D7:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D0E0u);
    goto L_F77157;
L_F771E3:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D0E8u);
    goto L_F77157;
L_F771EF:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF84360u);
    goto L_F77157;
L_F771FB:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D12Cu);
    goto L_F77214;
L_F77204:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D128u);
    goto L_F77214;
L_F7720D:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF8D108u);
L_F77214:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    MF64((uint32_t)(esi)) = ST(0);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
L_F7722E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF7723Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F7724E;
    goto L_F77243;
L_F77243:
    esp -= 4; M32(esp) = 0xF77248u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
L_F7724E:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
L_F77253:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF76FBFu: goto L_F76FBF; case 0xF76FD7u: goto L_F76FD7; case 0xF76FE5u: goto L_F76FE5; case 0xF76FEAu: goto L_F76FEA; case 0xF76FFBu: goto L_F76FFB; case 0xF77001u: goto L_F77001; case 0xF7700Au: goto L_F7700A; case 0xF77010u: goto L_F77010; case 0xF7701Bu: goto L_F7701B; case 0xF77022u: goto L_F77022; case 0xF7702Bu: goto L_F7702B; case 0xF77032u: goto L_F77032; case 0xF7703Bu: goto L_F7703B; case 0xF7703Eu: goto L_F7703E; case 0xF77047u: goto L_F77047; case 0xF7704Eu: goto L_F7704E; case 0xF77055u: goto L_F77055; case 0xF7707Cu: goto L_F7707C; case 0xF7708Cu: goto L_F7708C; case 0xF77093u: goto L_F77093; case 0xF770BEu: goto L_F770BE; case 0xF770CEu: goto L_F770CE; case 0xF770D5u: goto L_F770D5; case 0xF770DBu: goto L_F770DB; case 0xF770EFu: goto L_F770EF; case 0xF770FEu: goto L_F770FE; case 0xF77107u: goto L_F77107; case 0xF77116u: goto L_F77116; case 0xF77122u: goto L_F77122; case 0xF77127u: goto L_F77127; case 0xF7712Au: goto L_F7712A; case 0xF7712Du: goto L_F7712D; case 0xF77130u: goto L_F77130; case 0xF77135u: goto L_F77135; case 0xF7713Eu: goto L_F7713E; case 0xF77147u: goto L_F77147; case 0xF77150u: goto L_F77150; case 0xF77157u: goto L_F77157; case 0xF77166u: goto L_F77166; case 0xF77172u: goto L_F77172; case 0xF7717Eu: goto L_F7717E; case 0xF7718Au: goto L_F7718A; case 0xF7719Du: goto L_F7719D; case 0xF771ACu: goto L_F771AC; case 0xF771B3u: goto L_F771B3; case 0xF771BCu: goto L_F771BC; case 0xF771C5u: goto L_F771C5; case 0xF771CEu: goto L_F771CE; case 0xF771D7u: goto L_F771D7; case 0xF771E3u: goto L_F771E3; case 0xF771EFu: goto L_F771EF; case 0xF771FBu: goto L_F771FB; case 0xF77204u: goto L_F77204; case 0xF7720Du: goto L_F7720D; case 0xF77214u: goto L_F77214; case 0xF7722Eu: goto L_F7722E; case 0xF77243u: goto L_F77243; case 0xF7724Eu: goto L_F7724E; case 0xF77253u: goto L_F77253; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F7728B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7728B:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830C4u)); esp -= 4; M32(esp) = 0xF77293u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xFB25C4u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_F77373(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77373:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83088u)); esp -= 4; M32(esp) = 0xF7737Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_F7737C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7737C:
    { uint32_t t_ = TL32((uint32_t)(0xF830C8u)); esp -= 4; M32(esp) = 0xF77382u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 8; SPILL(); return;
}

void f_F77385(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77385:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF92C78u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830CCu)); esp -= 4; M32(esp) = 0xF77394u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F773B5;
    goto L_F7739A;
L_F7739A:
    { uint32_t v_ = TL32((uint32_t)(0xFB0BC0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83084u)); esp -= 4; M32(esp) = 0xF773A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF92C78u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830D0u)); esp -= 4; M32(esp) = 0xF773B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F773B5:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F773B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F773B9:
    eax = (uint32_t)(TL32((uint32_t)(0xF92C74u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F773D9;
    goto L_F773C3;
L_F773C3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xFB0BC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83084u)); esp -= 4; M32(esp) = 0xF773D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF773D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xF92C74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xF92C74u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_F773D9:
    eax = (uint32_t)(TL32((uint32_t)(0xF92C78u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F773F1;
    goto L_F773E3;
L_F773E3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830D4u)); esp -= 4; M32(esp) = 0xF773EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xF92C78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xF92C78u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_F773F1:
    goto L_F7BFFB;
L_F7BFFB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0xF8304Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xF93498u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_F7C00B:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F7C024;
    goto L_F7C011;
L_F7C011:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_F7C024;
    goto L_F7C017;
L_F7C017:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xF7C01Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7C020u; SPILL(); f_F31020(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F7C024:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0xF935B8u, &f);
    if ((f.sf != f.of)) goto L_F7C00B;
    goto L_F7C02F;
L_F7C02F:
    esi = (uint32_t)((uint32_t)0xF93498u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F7C035:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7C044;
    goto L_F7C03B;
L_F7C03B:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F7C044;
    goto L_F7C041;
L_F7C041:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xF7C044u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F7C044:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0xF935B8u, &f);
    if ((f.sf != f.of)) goto L_F7C035;
    goto L_F7C04F;
L_F7C04F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F773F6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F773F6:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90158u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77402u; SPILL(); f_F76DD0(c); RELOAD();
    { uint32_t v_ = 0xF84370u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830BCu)); esp -= 4; M32(esp) = 0xF7740Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0xF84790u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0xC8u), (uint8_t)((uint8_t)0x43u));
    TS8((uint32_t)(esi + 0x14Bu), (uint8_t)((uint8_t)0x43u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0xF92C80u));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77440u; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830D8u)); esp -= 4; M32(esp) = 0xF7744Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF7745Au; SPILL(); f_F77498(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77461u; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F77477;
    goto L_F7746F;
L_F7746F:
    eax = (uint32_t)(TL32((uint32_t)(0xF933E8u)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
L_F77477:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7747Fu; SPILL(); f_F77F39(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF7748Cu; SPILL(); f_F774A1(c); RELOAD();
    esp -= 4; M32(esp) = 0xF77491u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F77492(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77492:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7749Fu; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77498(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77498:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7749Fu; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F774A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F774A1:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF774A8u; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F774AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F774AA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830ACu)); esp -= 4; M32(esp) = 0xF774B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0xF92C74u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF774C1u; SPILL(); f_F77385(c); RELOAD();
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF774C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F77517;
    goto L_F774C9;
L_F774C9:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF774D5u; SPILL(); f_F31060(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F77517;
    goto L_F774DD;
L_F774DD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF92C74u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xFB0BC4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83084u)); esp -= 4; M32(esp) = 0xF774F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF774F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7750E;
    goto L_F774F6;
L_F774F6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF774FEu; SPILL(); f_F773F6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0xF830A4u)); esp -= 4; M32(esp) = 0xF77506u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_F77517;
L_F7750E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77514u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32(0, &f));
L_F77517:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830DCu)); esp -= 4; M32(esp) = 0xF7751Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77523(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77523:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7752Bu; SPILL(); f_F774AA(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F77539;
    goto L_F77531;
L_F77531:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77538u; SPILL(); f_F76DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F77539:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F7753D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7753D:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90180u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77549u; SPILL(); f_F76DD0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F7764C;
    goto L_F77554;
L_F77554:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77562;
    goto L_F7755B;
L_F7755B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77561u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F77562:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77570;
    goto L_F77569;
L_F77569:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7756Fu; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F77570:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7757E;
    goto L_F77577;
L_F77577:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7757Du; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F7757E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7758C;
    goto L_F77585;
L_F77585:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7758Bu; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F7758C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7759A;
    goto L_F77593;
L_F77593:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77599u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F7759A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F775A8;
    goto L_F775A1;
L_F775A1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF775A7u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F775A8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F775B6;
    goto L_F775AF;
L_F775AF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF775B5u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F775B6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)sub32(eax, (uint32_t)0xF84790u, &f);
    if (f.zf) goto L_F775C7;
    goto L_F775C0;
L_F775C0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF775C6u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F775C7:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF775CEu; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F775F4;
    goto L_F775DA;
L_F775DA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830E0u)); esp -= 4; M32(esp) = 0xF775E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F775F4;
    goto L_F775E5;
L_F775E5:
    (void)sub32(edi, (uint32_t)0xF92C80u, &f);
    if (f.zf) goto L_F775F4;
    goto L_F775ED;
L_F775ED:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF775F3u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F775F4:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF77600u; SPILL(); f_F77657(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77607u; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F77639;
    goto L_F77616;
L_F77616:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7761Cu; SPILL(); f_F77FC8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, TL32((uint32_t)(0xF933E8u)), &f);
    if (f.zf) goto L_F77639;
    goto L_F77625;
L_F77625:
    (void)sub32(edi, (uint32_t)0xF93310u, &f);
    if (f.zf) goto L_F77639;
    goto L_F7762D;
L_F7762D:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F77639;
    goto L_F77632;
L_F77632:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77638u; SPILL(); f_F78061(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F77639:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF77645u; SPILL(); f_F77663(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7764Bu; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F7764C:
    esp -= 4; M32(esp) = 0xF77651u; SPILL(); f_F76E15(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_F77654(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77654:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7765Eu; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77657(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77657:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7765Eu; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7766Au; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77663(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77663:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7766Au; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F7766C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7766C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0xF92C74u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F776C5;
    goto L_F7767A;
L_F7767A:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F776A7;
    goto L_F77680;
L_F77680:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF92C78u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xF830CCu)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF7768Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F776A6;
    goto L_F77693;
L_F77693:
    { uint32_t v_ = TL32((uint32_t)(0xF92C74u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF92C78u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF776A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF776A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_F776A6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F776A7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF92C74u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xFB0BC4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83084u)); esp -= 4; M32(esp) = 0xF776BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF776BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF776C5u; SPILL(); f_F7753D(c); RELOAD();
L_F776C5:
    eax = (uint32_t)(TL32((uint32_t)(0xF92C78u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F776D8;
    goto L_F776CF;
L_F776CF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830D0u)); esp -= 4; M32(esp) = 0xF776D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F776D8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F776DA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F776DA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF84370u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830BCu)); esp -= 4; M32(esp) = 0xF776E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F776F7;
    goto L_F776EE;
L_F776EE:
    esp -= 4; M32(esp) = 0xF776F3u; SPILL(); f_F773B9(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F776F7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xF83078u)));
    { uint32_t v_ = 0xF843ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77706u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xF843A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xFB0BBCu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77713u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xF84394u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xFB0BC0u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77720u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xF8438Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xFB0BC4u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF7772Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0xFB0BBCu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0xF830D0u)));
    TS32((uint32_t)(0xFB0BC8u), (uint32_t)(eax));
    if (f.zf) goto L_F77757;
    goto L_F77741;
L_F77741:
    (void)sub32(TL32((uint32_t)(0xFB0BC0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F77757;
    goto L_F7774A;
L_F7774A:
    (void)sub32(TL32((uint32_t)(0xFB0BC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F77757;
    goto L_F77753;
L_F77753:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F7777B;
    goto L_F77757;
L_F77757:
    eax = (uint32_t)(TL32((uint32_t)(0xF830CCu)));
    TS32((uint32_t)(0xFB0BC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0xF830D4u)));
    TS32((uint32_t)(0xFB0BBCu), (uint32_t)((uint32_t)0xF7737Cu));
    TS32((uint32_t)(0xFB0BC4u), (uint32_t)(esi));
    TS32((uint32_t)(0xFB0BC8u), (uint32_t)(eax));
L_F7777B:
    { uint32_t t_ = TL32((uint32_t)(0xF830C8u)); esp -= 4; M32(esp) = 0xF77781u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xF92C78u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F77850;
    goto L_F7778F;
L_F7778F:
    { uint32_t v_ = TL32((uint32_t)(0xFB0BC0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77798u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77850;
    goto L_F777A0;
L_F777A0:
    esp -= 4; M32(esp) = 0xF777A5u; SPILL(); f_F76B5D(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0xFB0BBCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xF83088u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF777B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0xFB0BC0u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xFB0BBCu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF777C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0xFB0BC4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xFB0BC0u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF777CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0xFB0BC8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xFB0BC4u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF777DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xFB0BC8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF777E4u; SPILL(); f_F7BFB1(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7784B;
    goto L_F777E8;
L_F777E8:
    edi = (uint32_t)(TL32((uint32_t)(0xF83084u)));
    { uint32_t v_ = 0xF7753Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xFB0BBCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xF777FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF777FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xF92C74u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F7784B;
    goto L_F77807;
L_F77807:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77813u; SPILL(); f_F31060(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F7784B;
    goto L_F7781B;
L_F7781B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xF92C74u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xFB0BC4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xF7782Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF7782Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7784B;
    goto L_F77830;
L_F77830:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77838u; SPILL(); f_F773F6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0xF830A4u)); esp -= 4; M32(esp) = 0xF77840u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F77852;
L_F7784B:
    esp -= 4; M32(esp) = 0xF77850u; SPILL(); f_F773B9(c); RELOAD();
L_F77850:
    eax = (uint32_t)(logic32(0, &f));
L_F77852:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77855(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77855:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3A4u, &f));
    if (f.zf) goto L_F7787E;
    goto L_F7785C;
L_F7785C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (f.zf) goto L_F77878;
    goto L_F77861;
L_F77861:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xDu, &f));
    if (f.zf) goto L_F77872;
    goto L_F77866;
L_F77866:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F7786C;
    goto L_F77869;
L_F77869:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_F7786C:
    eax = (uint32_t)((uint32_t)0x404u);
    esp += 4; SPILL(); return;
L_F77872:
    eax = (uint32_t)((uint32_t)0x412u);
    esp += 4; SPILL(); return;
L_F77878:
    eax = (uint32_t)((uint32_t)0x804u);
    esp += 4; SPILL(); return;
L_F7787E:
    eax = (uint32_t)((uint32_t)0x411u);
    esp += 4; SPILL(); return;
}

void f_F77884(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77884:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7789Bu; SPILL(); f_F75070(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    ecx = (uint32_t)((uint32_t)0xF92C80u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)((uint32_t)0x101u);
L_F778C8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_F778C8;
    goto L_F778D1;
L_F778D1:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    esi = (uint32_t)((uint32_t)0x100u);
L_F778DC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_F778DC;
    goto L_F778E5;
L_F778E5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F778E8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F778E8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x51Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830E4u)); esp -= 4; M32(esp) = 0xF7790Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77A18;
    goto L_F7791C;
L_F7791C:
    eax = (uint32_t)(logic32(0, &f));
L_F7791E:
    M8((uint32_t)(ebp + eax + 0xFFFFFEFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_F7791E;
    goto L_F7792A;
L_F7792A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFAEEu)));
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x20u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F7796B;
    goto L_F7793B;
L_F7793B:
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAEFu));
L_F77941:
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_F77961;
    goto L_F7794B;
L_F7794B:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFEFCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7795Eu; SPILL(); f_F75070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F77961:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F77941;
    goto L_F7796B;
L_F7796B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAFCu));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7798Bu; SPILL(); f_F7E269(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF779ABu; SPILL(); f_F7885E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF779D0u; SPILL(); f_F7885E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_F779D5:
    ecx = (uint32_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFAFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F779F0;
    goto L_F779E2;
L_F779E2:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x10u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFDFCu)));
    goto L_F77A01;
L_F779F0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F77A0A;
    goto L_F779F5;
L_F779F5:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x20u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFCFCu)));
L_F77A01:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ecx)));
    goto L_F77A11;
L_F77A0A:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ebx)));
L_F77A11:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_F779D5;
    goto L_F77A16;
L_F77A16:
    goto L_F77A6A;
L_F77A18:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)((uint32_t)0xFFFFFF9Fu);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFAE4u)), eax, &f));
L_F77A30:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAE4u)));
    eax = (uint32_t)((uint32_t)(esi + ecx + 0x11Du));
    edx = (uint32_t)(add32(edx, eax, &f));
    ebx = (uint32_t)((uint32_t)(edx + 0x20u));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_F77A51;
    goto L_F77A47;
L_F77A47:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x10u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    goto L_F77A5E;
L_F77A51:
    (void)sub32(edx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_F77A62;
    goto L_F77A56;
L_F77A56:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x20u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
L_F77A5E:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_F77A65;
L_F77A62:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_F77A65:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_F77A30;
    goto L_F77A6A;
L_F77A6A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF77A76u; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F77A78(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77A78:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF901A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77A84u; SPILL(); f_F76DD0(c); RELOAD();
    esp -= 4; M32(esp) = 0xF77A89u; SPILL(); f_F77523(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF931A0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x70u)) & eax), &f);
    if (f.zf) goto L_F77AB2;
    goto L_F77A95;
L_F77A95:
    (void)sub32(TL32((uint32_t)(edi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F77AB2;
    goto L_F77A9B;
L_F77A9B:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
L_F77A9E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F77AAA;
    goto L_F77AA2;
L_F77AA2:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77AA9u; SPILL(); f_F76DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F77AAA:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF77AB1u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
L_F77AB2:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77AB9u; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0xF930A8u)), &f);
    if (f.zf) goto L_F77B02;
    goto L_F77ACC;
L_F77ACC:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F77AEA;
    goto L_F77AD0;
L_F77AD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830E0u)); esp -= 4; M32(esp) = 0xF77AD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F77AEA;
    goto L_F77ADB;
L_F77ADB:
    (void)sub32(esi, (uint32_t)0xF92C80u, &f);
    if (f.zf) goto L_F77AEA;
    goto L_F77AE3;
L_F77AE3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77AE9u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F77AEA:
    eax = (uint32_t)(TL32((uint32_t)(0xF930A8u)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(0xF930A8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830D8u)); esp -= 4; M32(esp) = 0xF77B02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77B02:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF77B0Eu; SPILL(); f_F77B13(c); RELOAD();
    goto L_F77A9E;
}

void f_F77B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77B10:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77B1Au; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77B13(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77B13:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77B1Au; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77B1C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77B1C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF77B30u; SPILL(); f_F731E0(c); RELOAD();
    TS32((uint32_t)(0xFB0BCCu), (uint32_t)(ebx));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_F77B59;
    goto L_F77B3B;
L_F77B3B:
    TS32((uint32_t)(0xFB0BCCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0xF83068u)); esp -= 4; M32(esp) = 0xF77B4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77B4B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F77B95;
    goto L_F77B50;
L_F77B50:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_F77B95;
L_F77B59:
    (void)sub32(esi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_F77B70;
    goto L_F77B5E;
L_F77B5E:
    TS32((uint32_t)(0xFB0BCCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0xF830B4u)); esp -= 4; M32(esp) = 0xF77B6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F77B4B;
L_F77B70:
    (void)sub32(esi, (uint32_t)0xFFFFFFFCu, &f);
    if (!f.zf) goto L_F77B87;
    goto L_F77B75;
L_F77B75:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(0xFB0BCCu), (uint32_t)((uint32_t)0x1u));
    goto L_F77B4B;
L_F77B87:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F77B93;
    goto L_F77B8C;
L_F77B8C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F77B93:
    eax = (uint32_t)(esi);
L_F77B95:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F77B98(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77B98:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77BB8u; SPILL(); f_F77B1C(c); RELOAD();
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_F77BD1;
    goto L_F77BC3;
L_F77BC3:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF77BCAu; SPILL(); f_F77884(c); RELOAD();
L_F77BCA:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F77D72;
L_F77BD1:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
L_F77BD6:
    (void)sub32(TL32((uint32_t)(eax + 0xF930B0u)), edi, &f);
    if (f.zf) goto L_F77C73;
    goto L_F77BE2;
L_F77BE2:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    (void)sub32(eax, (uint32_t)0xF0u, &f);
    if (f.cf) goto L_F77BD6;
    goto L_F77BEF;
L_F77BEF:
    (void)sub32(edi, (uint32_t)0xFDE8u, &f);
    if (f.zf) goto L_F77D6F;
    goto L_F77BFB;
L_F77BFB:
    (void)sub32(edi, (uint32_t)0xFDE9u, &f);
    if (f.zf) goto L_F77D6F;
    goto L_F77C07;
L_F77C07:
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83064u)); esp -= 4; M32(esp) = 0xF77C11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77D6F;
    goto L_F77C19;
L_F77C19:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830E4u)); esp -= 4; M32(esp) = 0xF77C24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77D63;
    goto L_F77C2C;
L_F77C2C:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77C3Bu; SPILL(); f_F75070(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f);
    if ((f.cf || f.zf)) goto L_F77D4C;
    goto L_F77C50;
L_F77C50:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F77D2D;
    goto L_F77C5A;
L_F77C5A:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
L_F77C5D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_F77D2D;
    goto L_F77C67;
L_F77C67:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_F77D1C;
L_F77C73:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77C82u; SPILL(); f_F75070(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ecx + 0xF930C0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    goto L_F77CC4;
L_F77C99:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F77CC9;
    goto L_F77CA0;
L_F77CA0:
    edi = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_F77CBA;
L_F77CA8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xF930ACu)));
    TS8((uint32_t)(ebx + edi + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + edi + 0x1Du)) | ((uint8_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edi = (uint32_t)(inc32(edi, &f));
L_F77CBA:
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) goto L_F77CA8;
    goto L_F77CBE;
L_F77CBE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_F77CC4:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F77C99;
    goto L_F77CC9;
L_F77CC9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    if (f.cf) goto L_F77CC4;
    goto L_F77CDB;
L_F77CDB:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0xF77CECu; SPILL(); f_F77855(c); RELOAD();
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    ecx = (uint32_t)((uint32_t)(ecx + 0xF930B4u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_F77CFB:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_F77CFB;
    goto L_F77D0A;
L_F77D0A:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF77D11u; SPILL(); f_F778E8(c); RELOAD();
    goto L_F77BCA;
L_F77D16:
    TS8((uint32_t)(ebx + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + eax + 0x1Du)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
L_F77D1C:
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_F77D16;
    goto L_F77D20;
L_F77D20:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F77C5D;
    goto L_F77D2D;
L_F77D2D:
    eax = (uint32_t)((uint32_t)(ebx + 0x1Eu));
    ecx = (uint32_t)((uint32_t)0xFEu);
L_F77D35:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x8u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_F77D35;
    goto L_F77D3C;
L_F77D3C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF77D44u; SPILL(); f_F77855(c); RELOAD();
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    goto L_F77D4F;
L_F77D4C:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
L_F77D4F:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_F77D0A;
L_F77D63:
    (void)sub32(TL32((uint32_t)(0xFB0BCCu)), esi, &f);
    if (!f.zf) goto L_F77BC3;
    goto L_F77D6F;
L_F77D6F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_F77D72:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF77D7Fu; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F77D81(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77D81:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF901C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77D8Du; SPILL(); f_F76DD0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0xF77D96u; SPILL(); f_F77523(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0xF77DA0u; SPILL(); f_F77A78(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF77DABu; SPILL(); f_F77B1C(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (f.zf) goto L_F77F0E;
    goto L_F77DB7;
L_F77DB7:
    { uint32_t v_ = 0x220u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77DC1u; SPILL(); f_F31040(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F77F12;
    goto L_F77DCC;
L_F77DCC:
    ecx = (uint32_t)((uint32_t)0x88u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77DE4u; SPILL(); f_F77B98(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F77EED;
    goto L_F77DF1;
L_F77DF1:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830E0u)); esp -= 4; M32(esp) = 0xF77DFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F77E12;
    goto L_F77E01;
L_F77E01:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)sub32(eax, (uint32_t)0xF92C80u, &f);
    if (f.zf) goto L_F77E12;
    goto L_F77E0B;
L_F77E0B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77E11u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F77E12:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0xF830D8u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xF77E1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_F77F12;
    goto L_F77E28;
L_F77E28:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xF931A0u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_F77F12;
    goto L_F77E35;
L_F77E35:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77E3Cu; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(0xFB0BDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(0xFB0BE0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(0xFB0BE4u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
L_F77E5B:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_F77E73;
    goto L_F77E63;
L_F77E63:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + eax*2 + 0x10u)));
    TS16((uint32_t)(eax*2 + 0xFB0BD0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F77E5B;
L_F77E73:
    eax = (uint32_t)(logic32(0, &f));
L_F77E75:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x101u, &f);
    if ((f.sf == f.of)) goto L_F77E8C;
    goto L_F77E7F;
L_F77E7F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x1Cu)));
    TS8((uint32_t)(eax + 0xF92EA0u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F77E75;
L_F77E8C:
    eax = (uint32_t)(logic32(0, &f));
L_F77E8E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_F77EA8;
    goto L_F77E98;
L_F77E98:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x11Du)));
    TS8((uint32_t)(eax + 0xF92FA8u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F77E8E;
L_F77EA8:
    { uint32_t v_ = TL32((uint32_t)(0xF930A8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830E0u)); esp -= 4; M32(esp) = 0xF77EB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F77ECB;
    goto L_F77EB8;
L_F77EB8:
    eax = (uint32_t)(TL32((uint32_t)(0xF930A8u)));
    (void)sub32(eax, (uint32_t)0xF92C80u, &f);
    if (f.zf) goto L_F77ECB;
    goto L_F77EC4;
L_F77EC4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77ECAu; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F77ECB:
    TS32((uint32_t)(0xF930A8u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xF77ED4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF77EE0u; SPILL(); f_F77EE2(c); RELOAD();
    goto L_F77F12;
L_F77EED:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F77F12;
    goto L_F77EF2;
L_F77EF2:
    (void)sub32(ebx, (uint32_t)0xF92C80u, &f);
    if (f.zf) goto L_F77F01;
    goto L_F77EFA;
L_F77EFA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77F00u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F77F01:
    esp -= 4; M32(esp) = 0xF77F06u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_F77F12;
L_F77F0E:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
L_F77F12:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0xF77F1Au; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F77EE2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77EE2:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77EE9u; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77EEB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77EEB:
    goto L_F77F12;
L_F77F12:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0xF77F1Au; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F77F1B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77F1B:
    (void)sub32(TL32((uint32_t)(0xFB25D8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F77F36;
    goto L_F77F24;
L_F77F24:
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF77F2Bu; SPILL(); f_F77D81(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0xFB25D8u), (uint32_t)((uint32_t)0x1u));
L_F77F36:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_F77F39(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77F39:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xF830D8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77F4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77F5A;
    goto L_F77F57;
L_F77F57:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77F5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77F5A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77F67;
    goto L_F77F64;
L_F77F64:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77F67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77F67:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77F74;
    goto L_F77F71;
L_F77F71:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77F74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77F74:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77F81;
    goto L_F77F7E;
L_F77F7E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77F81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77F81:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_F77F8B:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0xF931A4u, &f);
    if (f.zf) goto L_F77F9D;
    goto L_F77F94;
L_F77F94:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77F9D;
    goto L_F77F9A;
L_F77F9A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77F9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77F9D:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F77FAD;
    goto L_F77FA3;
L_F77FA3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77FAD;
    goto L_F77FAA;
L_F77FAA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77FADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77FAD:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F77F8B;
    goto L_F77FB5;
L_F77FB5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77FC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F77FC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F77FC8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F7805C;
    goto L_F77FD9;
L_F77FD9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xF830E0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77FE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77FF1;
    goto L_F77FEE;
L_F77FEE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77FF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77FF1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F77FFE;
    goto L_F77FFB;
L_F77FFB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF77FFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F77FFE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7800B;
    goto L_F78008;
L_F78008:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF7800Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F7800B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78018;
    goto L_F78015;
L_F78015:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF78018u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F78018:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_F78022:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0xF931A4u, &f);
    if (f.zf) goto L_F78034;
    goto L_F7802B;
L_F7802B:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78034;
    goto L_F78031;
L_F78031:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF78034u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F78034:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F78044;
    goto L_F7803A;
L_F7803A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78044;
    goto L_F78041;
L_F78041:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF78044u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F78044:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F78022;
    goto L_F7804C;
L_F7804C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF7805Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F7805C:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F78061(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78061:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F780E7;
    goto L_F78078;
L_F78078:
    (void)sub32(eax, (uint32_t)0xF93980u, &f);
    if (f.zf) goto L_F780E7;
    goto L_F7807F;
L_F7807F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F780E7;
    goto L_F78089;
L_F78089:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_F780E7;
    goto L_F7808D;
L_F7808D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F780AE;
    goto L_F78097;
L_F78097:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_F780AE;
    goto L_F7809B;
L_F7809B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF780A1u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF780ACu; SPILL(); f_F7E689(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F780AE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F780CF;
    goto L_F780B8;
L_F780B8:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_F780CF;
    goto L_F780BC;
L_F780BC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF780C2u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF780CDu; SPILL(); f_F7E620(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F780CF:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF780DAu; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF780E5u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F780E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F78135;
    goto L_F780F1;
L_F780F1:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_F78135;
    goto L_F780F5;
L_F780F5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78106u; SPILL(); f_F31020(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    edi = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78119u; SPILL(); f_F31020(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78127u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78132u; SPILL(); f_F31020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_F78135:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)sub32(eax, (uint32_t)0xF931A8u, &f);
    if (f.zf) goto L_F7815D;
    goto L_F78142;
L_F78142:
    (void)sub32(TL32((uint32_t)(eax + 0xB4u)), ebx, &f);
    if (!f.zf) goto L_F7815D;
    goto L_F7814A;
L_F7814A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78150u; SPILL(); f_F7E2A9(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7815Bu; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F7815D:
    edi = (uint32_t)((uint32_t)(esi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_F78167:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFF8u)), (uint32_t)0xF931A4u, &f);
    if (f.zf) goto L_F78181;
    goto L_F78170;
L_F78170:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F78181;
    goto L_F78176;
L_F78176:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_F78181;
    goto L_F7817A;
L_F7817A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78180u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F78181:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_F78198;
    goto L_F78186;
L_F78186:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F78198;
    goto L_F7818D;
L_F7818D:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_F78198;
    goto L_F78191;
L_F78191:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78197u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F78198:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F78167;
    goto L_F781A0;
L_F781A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF781A6u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F781AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F781AC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F781F4;
    goto L_F781B9;
L_F781B9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F781F4;
    goto L_F781C0;
L_F781C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_F781EF;
    goto L_F781C7;
L_F781C7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0xF781CFu; SPILL(); f_F77F39(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F781EF;
    goto L_F781D4;
L_F781D4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF781DAu; SPILL(); f_F77FC8(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_F781EF;
    goto L_F781E0;
L_F781E0:
    (void)sub32(esi, (uint32_t)0xF93310u, &f);
    if (f.zf) goto L_F781EF;
    goto L_F781E8;
L_F781E8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF781EEu; SPILL(); f_F78061(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F781EF:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_F781F6;
L_F781F4:
    eax = (uint32_t)(logic32(0, &f));
L_F781F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F781F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F781F9:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF901E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78205u; SPILL(); f_F76DD0(c); RELOAD();
    esp -= 4; M32(esp) = 0xF7820Au; SPILL(); f_F77523(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF931A0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x70u)) & eax), &f);
    if (f.zf) goto L_F78238;
    goto L_F78216;
L_F78216:
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F78238;
    goto L_F7821C;
L_F7821C:
    esp -= 4; M32(esp) = 0xF78221u; SPILL(); f_F77523(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
L_F78224:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F78230;
    goto L_F78228;
L_F78228:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7822Fu; SPILL(); f_F76DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F78230:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF78237u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
L_F78238:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7823Fu; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(0xF933E8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78253u; SPILL(); f_F781AC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF78264u; SPILL(); f_F78266(c); RELOAD();
    goto L_F78224;
}

void f_F78266(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78266:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7826Du; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp += 4; SPILL(); return;
}

void f_F78272(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78272:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0xF78286u; SPILL(); f_F731E0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_F782A2;
    goto L_F78293;
L_F78293:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    goto L_F78317;
L_F782A2:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF782BBu; SPILL(); f_F788A4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F782D3;
    goto L_F782C1;
L_F782C1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F782DD;
L_F782D3:
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_F782DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF782FCu; SPILL(); f_F7E269(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F78313;
    goto L_F78303;
L_F78303:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_F7830F;
    goto L_F78308;
L_F78308:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F7830F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F78327;
L_F78313:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_F78317:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F78327;
    goto L_F78320;
L_F78320:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F78327:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F78330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF78348u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78348u; SPILL(); f_F81AB6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F78348(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78348:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F78350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78350:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_F78394;
    goto L_F78362;
L_F78362:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0xF78370u; SPILL(); f_F72BF1(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78381u; SPILL(); f_F78395(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_F78394:
    esp += 4; SPILL(); return;
}

void f_F78395(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78395:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF78350u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_F783BE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F78407;
    goto L_F783CD;
L_F783CD:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F783DA;
    goto L_F783D4;
L_F783D4:
    (void)sub32(esi, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.cf || f.zf)) goto L_F78407;
    goto L_F783DA;
L_F783DA:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + esi*4 + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F78405;
    goto L_F783EE;
L_F783EE:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0xF783FCu; SPILL(); f_F78445(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0xF78405u; SPILL(); f_F78464(c); RELOAD();
L_F78405:
    goto L_F783BE;
L_F78407:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F78419(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78419:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0xF78350u, &f);
    if (!f.zf) goto L_F7843B;
    goto L_F7842B;
L_F7842B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), edx, &f);
    if (!f.zf) goto L_F7843B;
    goto L_F78436;
L_F78436:
    eax = (uint32_t)((uint32_t)0x1u);
L_F7843B:
    esp += 4; SPILL(); return;
}

void f_F7843C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7843C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0xF93400u);
    goto L_F78450;
L_F78450:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebp));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F78445(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78445:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0xF93400u);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebp));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F78464(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78464:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF78466u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_F78467(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78467:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90208u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78473u; SPILL(); f_F76DD0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    goto L_F784A0;
L_F784A0:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xF784AFu; SPILL(); f_F76E15(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_F78485(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78485:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_F78499(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78499:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xF784AFu; SPILL(); f_F76E15(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_F785B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F785B5:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830C4u)); esp -= 4; M32(esp) = 0xF785BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xFB25C0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_F785D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F785D0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xF78608u; SPILL(); f_F7F2C2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_F7861F;
    goto L_F78612;
L_F78612:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_F7864F;
L_F7861F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7862Cu; SPILL(); f_F7E820(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_F78639;
    goto L_F78634;
L_F78634:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F7863E;
    goto L_F78639;
L_F78639:
    ebx = (uint32_t)((uint32_t)0x80u);
L_F7863E:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_F78649;
    goto L_F78644;
L_F78644:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F7864F;
    goto L_F78649;
L_F78649:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_F7864F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF78675u; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F78677(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78677:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F786B4;
    goto L_F78695;
L_F78695:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(edx);
L_F7869A:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F786A7;
    goto L_F7869F;
L_F7869F:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_F7869A;
    goto L_F786A4;
L_F786A4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_F786A7:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_F786B1;
    goto L_F786B0;
L_F786B0:
    eax = (uint32_t)(inc32(eax, &f));
L_F786B1:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
L_F786B4:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ebx, &f);
    if (!f.zf) goto L_F786C7;
    goto L_F786BC;
L_F786BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(eax);
L_F786C7:
    esi = (uint32_t)(TL32((uint32_t)(0xF83070u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF786EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_F786FA;
    goto L_F786F3;
L_F786F3:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F7884C;
L_F786FA:
    if ((f.zf || f.sf != f.of)) goto L_F7873F;
    goto L_F786FC;
L_F786FC:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_F7873F;
    goto L_F78708;
L_F78708:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_F78726;
    goto L_F78713;
L_F78713:
    esp -= 4; M32(esp) = 0xF78718u; SPILL(); f_F750F0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F7873A;
    goto L_F7871E;
L_F7871E:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_F78737;
L_F78726:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7872Cu; SPILL(); f_F31000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F7873A;
    goto L_F78731;
L_F78731:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_F78737:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_F7873A:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_F78742;
L_F7873F:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_F78742:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    if (f.zf) goto L_F786F3;
    goto L_F78747;
L_F78747:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF78758u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78840;
    goto L_F78760;
L_F78760:
    esi = (uint32_t)(TL32((uint32_t)(0xF83060u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF78774u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F78840;
    goto L_F7877F;
L_F7877F:
    ecx = (uint32_t)((uint32_t)0x400u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & ecx), &f);
    if (f.zf) goto L_F787B2;
    goto L_F78789;
L_F78789:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F78840;
    goto L_F78794;
L_F78794:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F78840;
    goto L_F7879D;
L_F7879D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF787ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F78840;
L_F787B2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F787FB;
    goto L_F787B9;
L_F787B9:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_F787FB;
    goto L_F787C5;
L_F787C5:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F787E3;
    goto L_F787CD;
L_F787CD:
    esp -= 4; M32(esp) = 0xF787D2u; SPILL(); f_F750F0(c); RELOAD();
    edi = (uint32_t)(esp);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_F78840;
    goto L_F787D8;
L_F787D8:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xCCCCu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_F787FD;
L_F787E3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF787E9u; SPILL(); f_F31000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F787F7;
    goto L_F787EE;
L_F787EE:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_F787F7:
    edi = (uint32_t)(eax);
    goto L_F787FD;
L_F787FB:
    edi = (uint32_t)(logic32(0, &f));
L_F787FD:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_F78840;
    goto L_F78801;
L_F78801:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xF78813u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78839;
    goto L_F78817;
L_F78817:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (!f.zf) goto L_F78822;
    goto L_F7881E;
L_F7881E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_F78828;
L_F78822:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
L_F78828:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83074u)); esp -= 4; M32(esp) = 0xF78836u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_F78839:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7883Fu; SPILL(); f_F75481(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F78840:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78848u; SPILL(); f_F75481(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F7884C:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF7885Cu; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F7885E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7885E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF78871u; SPILL(); f_F731E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78892u; SPILL(); f_F78677(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F788A2;
    goto L_F7889B;
L_F7889B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F788A2:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F788A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F788A4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF788B7u; SPILL(); f_F731E0(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F788DA;
    goto L_F788D3;
L_F788D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F788DA:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F788DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F788DC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF788EBu; SPILL(); f_F788A4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F788EF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F788EF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F78904;
    goto L_F788FD;
L_F788FD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F78917;
    goto L_F78904;
L_F78904:
    esp -= 4; M32(esp) = 0xF78909u; SPILL(); f_F769B5(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_F7890E:
    esp -= 4; M32(esp) = 0xF78913u; SPILL(); f_F72ECB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_F7894A;
L_F78917:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F78922;
    goto L_F7891E;
L_F7891E:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_F78904;
L_F78922:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_F78926:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_F78933;
    goto L_F78930;
L_F78930:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_F78926;
    goto L_F78933;
L_F78933:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F78948;
    goto L_F78937;
L_F78937:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF7893Fu; SPILL(); f_F769B5(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_F7890E;
L_F78948:
    eax = (uint32_t)(logic32(0, &f));
L_F7894A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F78950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F78950:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_F78980;
    goto L_F7895C;
L_F7895C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F789B3;
    goto L_F78965;
L_F78965:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_F7895C;
    goto L_F7896D;
L_F7896D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x0u, &f));
    esp = (uint32_t)((uint32_t)(esp));
    esp = (uint32_t)((uint32_t)(esp));
L_F78980:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_F78980;
    goto L_F78998;
L_F78998:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F789D1;
    goto L_F7899F;
L_F7899F:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_F789C7;
    goto L_F789A3;
L_F789A3:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_F789BD;
    goto L_F789AA;
L_F789AA:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (f.zf) goto L_F789B3;
    goto L_F789B1;
L_F789B1:
    goto L_F78980;
L_F789B3:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_F789BD:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_F789C7:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFDu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_F789D1:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
}

void f_F789DB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F789DB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83050u)); esp -= 4; M32(esp) = 0xF789EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF789F9u; SPILL(); f_F31060(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_F78A09;
    goto L_F78A01;
L_F78A01:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F78C18;
L_F78A09:
    edx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(0xFB24C0u), (uint32_t)(eax));
    TS32((uint32_t)(0xFB24A4u), (uint32_t)(esi));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_F78A54;
    goto L_F78A1E;
L_F78A1E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_F78A21:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x1Fu), (uint16_t)((uint16_t)0xA00u));
    TS8((uint32_t)(eax + 0x21u), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(TL32((uint32_t)(0xFB24C0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x800u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_F78A21;
    goto L_F78A54;
L_F78A54:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE6u)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_F78B6E;
    goto L_F78A60;
L_F78A60:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F78B6E;
    goto L_F78A6B;
L_F78A6B:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, ebx, &f));
    esi = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if ((f.sf != f.of)) goto L_F78A83;
    goto L_F78A81;
L_F78A81:
    ebx = (uint32_t)(esi);
L_F78A83:
    (void)sub32(TL32((uint32_t)(0xFB24A4u)), ebx, &f);
    if ((f.sf == f.of)) goto L_F78AF6;
    goto L_F78A8B;
L_F78A8B:
    edi = (uint32_t)((uint32_t)0xFB24C4u);
L_F78A90:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF78A99u; SPILL(); f_F31060(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78AF0;
    goto L_F78A9F;
L_F78A9F:
    TS32((uint32_t)(0xFB24A4u), (uint32_t)(add32(TL32((uint32_t)(0xFB24A4u)), (uint32_t)0x20u, &f)));
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_F78AE3;
    goto L_F78AB2;
L_F78AB2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_F78AB5:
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
    if (f.cf) goto L_F78AB5;
    goto L_F78AE3;
L_F78AE3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0xFB24A4u)), ebx, &f);
    if ((f.sf != f.of)) goto L_F78A90;
    goto L_F78AEE;
L_F78AEE:
    goto L_F78AF6;
L_F78AF0:
    ebx = (uint32_t)(TL32((uint32_t)(0xFB24A4u)));
L_F78AF6:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F78B6E;
    goto L_F78AFC;
L_F78AFC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F78B62;
    goto L_F78B06;
L_F78B06:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F78B62;
    goto L_F78B0B;
L_F78B0B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F78B62;
    goto L_F78B15;
L_F78B15:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_F78B25;
    goto L_F78B1A;
L_F78B1A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83054u)); esp -= 4; M32(esp) = 0xF78B21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78B62;
    goto L_F78B25;
L_F78B25:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0xFB24C0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83058u)); esp -= 4; M32(esp) = 0xF78B57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78C1B;
    goto L_F78B5F;
L_F78B5F:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_F78B62:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_F78AFC;
    goto L_F78B6E;
L_F78B6E:
    ebx = (uint32_t)(logic32(0, &f));
L_F78B70:
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0xFB24C0u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F78B8D;
    goto L_F78B82;
L_F78B82:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F78B8D;
    goto L_F78B87;
L_F78B87:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x80u), &f)));
    goto L_F78BFE;
L_F78B8D:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x81u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F78B9A;
    goto L_F78B95;
L_F78B95:
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_F78BA4;
L_F78B9A:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF5u, &f));
L_F78BA4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83000u)); esp -= 4; M32(esp) = 0xF78BABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F78BF4;
    goto L_F78BB2;
L_F78BB2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F78BF4;
    goto L_F78BB6;
L_F78BB6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83054u)); esp -= 4; M32(esp) = 0xF78BBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78BF4;
    goto L_F78BC1;
L_F78BC1:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F78BD3;
    goto L_F78BCD;
L_F78BCD:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    goto L_F78BDC;
L_F78BD3:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_F78BDC;
    goto L_F78BD8;
L_F78BD8:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x8u), &f)));
L_F78BDC:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83058u)); esp -= 4; M32(esp) = 0xF78BEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F78C1B;
    goto L_F78BEF;
L_F78BEF:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    goto L_F78BFE;
L_F78BF4:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_F78BFE:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_F78B70;
    goto L_F78C08;
L_F78C08:
    { uint32_t v_ = TL32((uint32_t)(0xFB24A4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8305Cu)); esp -= 4; M32(esp) = 0xF78C14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_F78C16:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F78C18:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_F78C1B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F78C16;
}


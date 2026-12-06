#include "funcs_launcher.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E03A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03A4C;
    goto L_E03A22;
L_E03A22:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E03A4F;
L_E03A4C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_E03A4F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_E03A61;
    goto L_E03A57;
L_E03A57:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_E03A66;
L_E03A61:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03A66:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03A92;
    goto L_E03A6D;
L_E03A6D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E03A92:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_E03AA0;
    goto L_E03A96;
L_E03A96:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_E03AA5;
L_E03AA0:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03AA5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03AE8;
    goto L_E03AC1;
L_E03AC1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE29440u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29444u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E03AEB;
L_E03AE8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E03AEB:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_E03AF9;
    goto L_E03AEF;
L_E03AEF:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_E03AFE;
L_E03AF9:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03AFE:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E03B59;
    goto L_E03B04;
L_E03B04:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03B30;
    goto L_E03B09;
L_E03B09:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE29440u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29444u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E03B33;
L_E03B30:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E03B33:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_E03B41;
    goto L_E03B37;
L_E03B37:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_E03B46;
L_E03B41:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03B46:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
L_E03B59:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_E03BA9;
    goto L_E03B60;
L_E03B60:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03B87;
    goto L_E03B65;
L_E03B65:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE29440u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29444u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E03B87:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_E03B92;
    goto L_E03B8B;
L_E03B8B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_E03B97;
L_E03B92:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03B97:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E03BA9:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_E03BE4;
    goto L_E03BAE;
L_E03BAE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE03BB6u; SPILL(); f_E03760(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E03BD1;
    goto L_E03BBD;
L_E03BBD:
    esp -= 4; M32(esp) = 0xE03BC2u; SPILL(); f_E03380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(edi));
    goto L_E03BE7;
L_E03BD1:
    esp -= 4; M32(esp) = 0xE03BD6u; SPILL(); f_E03380(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_E03BE7;
L_E03BE4:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_E03BE7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_E03C00;
    goto L_E03BF9;
L_E03BF9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + eax + 0x8u), (uint32_t)(edi));
L_E03C00:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E03C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE29458u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E03C43;
    goto L_E03C20;
L_E03C20:
    TS32((uint32_t)(0xE29458u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE29458u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0xE29454u), (uint32_t)((uint32_t)0x1FFFFu));
L_E03C43:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E03C62;
    goto L_E03C51;
L_E03C51:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E03C62:
    eax = (uint32_t)((uint32_t)0xE29450u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E03C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE29458u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E03CA3;
    goto L_E03C80;
L_E03C80:
    TS32((uint32_t)(0xE29458u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE29458u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0xE29454u), (uint32_t)((uint32_t)0x1FFFFu));
L_E03CA3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E03CC1;
    goto L_E03CB1;
L_E03CB1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E03CC1:
    eax = (uint32_t)((uint32_t)0xE29450u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E03CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE29458u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E03D03;
    goto L_E03CE0;
L_E03CE0:
    TS32((uint32_t)(0xE29458u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE29458u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0xE29454u), (uint32_t)((uint32_t)0x1FFFFu));
L_E03D03:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E03D22;
    goto L_E03D11;
L_E03D11:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E03D22:
    eax = (uint32_t)((uint32_t)0xE29450u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E03D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03D30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x10u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_E03D3E;
    goto L_E03D3A;
L_E03D3A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E03D41;
L_E03D3E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_E03D41:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E03D76;
    goto L_E03D48;
L_E03D48:
    goto L_E03D50;
L_E03D50:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE03D59u; SPILL(); f_E0C6A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E03D73;
    goto L_E03D5D;
L_E03D5D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x9u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE03D73u; SPILL(); f_E0C6F0(c); RELOAD();
L_E03D73:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_E03D50;
    goto L_E03D76;
L_E03D76:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E03D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E03DAB;
    goto L_E03D8C;
L_E03D8C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E03DAB;
    goto L_E03D93;
L_E03D93:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E03DAB;
    goto L_E03DA4;
L_E03DA4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE03DABu; SPILL(); f_E03D30(c); RELOAD();
L_E03DAB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE03DB4u; SPILL(); f_E0C6A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E03DD0;
    goto L_E03DB8;
L_E03DB8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE03DD0u; SPILL(); f_E0C6F0(c); RELOAD();
L_E03DD0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E03DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03DE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_E03E0C;
    goto L_E03DE9;
L_E03DE9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E03E05;
    goto L_E03DEF;
L_E03DEF:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE03DFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E03E05:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_E03E0C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E03E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E03EF3;
    goto L_E03E23;
L_E03E23:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_E03E24:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE03E39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E03E86;
    goto L_E03E40;
L_E03E40:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE2944Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03E6E;
    goto L_E03E49;
L_E03E49:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2944Cu)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29448u), (uint32_t)(eax));
L_E03E6E:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E03E7D;
    goto L_E03E73;
L_E03E73:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_E03EE1;
L_E03E7D:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_E03EE1;
L_E03E86:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE03E96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E03EEA;
    goto L_E03E9D;
L_E03E9D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE2944Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03ECB;
    goto L_E03EA6;
L_E03EA6:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2944Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE29440u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29444u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29448u), (uint32_t)(ecx));
    goto L_E03ECE;
L_E03ECB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E03ECE:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_E03ED9;
    goto L_E03ED2;
L_E03ED2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_E03EDE;
L_E03ED9:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03EDE:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_E03EE1:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E03E24;
    goto L_E03EEA;
L_E03EEA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E03EF3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E03F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.zf) goto L_E0432D;
    goto L_E03F14;
L_E03F14:
    goto L_E03F23;
L_E03F20:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E03F23:
    ecx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E03F57;
    goto L_E03F32;
L_E03F32:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)(ebx));
    goto L_E03F5A;
L_E03F57:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_E03F5A:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_E03F68;
    goto L_E03F5E;
L_E03F5E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E03F6D;
L_E03F68:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03F6D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03F95;
    goto L_E03F75;
L_E03F75:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)(ebx));
L_E03F95:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E03FA1;
    goto L_E03F99;
L_E03F99:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E03FA6;
L_E03FA1:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03FA6:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E04332;
    goto L_E03FB0;
L_E03FB0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03FD5;
    goto L_E03FB5;
L_E03FB5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)(ebx));
L_E03FD5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_E03FE3;
    goto L_E03FD9;
L_E03FD9:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E03FE8;
L_E03FE3:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03FE8:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E04010;
    goto L_E03FF0;
L_E03FF0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)(ebx));
L_E04010:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_E0401E;
    goto L_E04014;
L_E04014:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E04023;
L_E0401E:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E04023:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE0402Eu; SPILL(); f_E036B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E0419B;
    goto L_E0403C;
L_E0403C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E0406B;
    goto L_E04041;
L_E04041:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E0406E;
L_E0406B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_E0406E:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_E0407C;
    goto L_E04072;
L_E04072:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E04081;
L_E0407C:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E04081:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E040AE;
    goto L_E04089;
L_E04089:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E040AE:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E040BC;
    goto L_E040B2;
L_E040B2:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E040C1;
L_E040BC:
    ecx = (uint32_t)((uint32_t)0xE2943Cu);
L_E040C1:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E04225;
    goto L_E040CB;
L_E040CB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE040D6u; SPILL(); f_E03760(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E04170;
    goto L_E040DE;
L_E040DE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE040E9u; SPILL(); f_E03810(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E0411B;
    goto L_E040F2;
L_E040F2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E0411E;
L_E0411B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_E0411E:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_E0412A;
    goto L_E04122;
L_E04122:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E0412F;
L_E0412A:
    esi = (uint32_t)((uint32_t)0xE2943Cu);
L_E0412F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E0415A;
    goto L_E04136;
L_E04136:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E0415A:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_E04168;
    goto L_E0415E;
L_E0415E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E0416D;
L_E04168:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E0416D:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_E04170:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(esi + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE04196u; SPILL(); f_E03A10(c); RELOAD();
    goto L_E04321;
L_E0419B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E041CA;
    goto L_E041A0;
L_E041A0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E041CD;
L_E041CA:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_E041CD:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_E041DB;
    goto L_E041D1;
L_E041D1:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E041E0;
L_E041DB:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E041E0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E0420C;
    goto L_E041E7;
L_E041E7:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E0420C:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E0421A;
    goto L_E04210;
L_E04210:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E0421F;
L_E0421A:
    ecx = (uint32_t)((uint32_t)0xE2943Cu);
L_E0421F:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E04256;
    goto L_E04225;
L_E04225:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(esi + edx + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_E04321;
L_E04256:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE04261u; SPILL(); f_E036B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E042FB;
    goto L_E04269;
L_E04269:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE04274u; SPILL(); f_E03A10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E042A6;
    goto L_E0427D;
L_E0427D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E042A9;
L_E042A6:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_E042A9:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_E042B5;
    goto L_E042AD;
L_E042AD:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E042BA;
L_E042B5:
    esi = (uint32_t)((uint32_t)0xE2943Cu);
L_E042BA:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E042E5;
    goto L_E042C1;
L_E042C1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E042E5:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_E042F3;
    goto L_E042E9;
L_E042E9:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E042F8;
L_E042F3:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E042F8:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_E042FB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(esi + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE04321u; SPILL(); f_E03810(c); RELOAD();
L_E04321:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (!f.zf) goto L_E03F20;
    goto L_E0432D;
L_E0432D:
    ebx = (uint32_t)((uint32_t)0x1u);
L_E04332:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E04350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_E043FA;
    goto L_E04369;
L_E04369:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_E043F2;
    goto L_E04380;
L_E04380:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_E04381:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_E043C2;
    goto L_E04388;
L_E04388:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_E043C2;
    goto L_E0438D;
L_E0438D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_E043C2;
    goto L_E04392;
L_E04392:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0439Du; SPILL(); f_E03C70(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E043C2;
    goto L_E043A7;
L_E043A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_E043C2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_E043F1;
    goto L_E043CB;
L_E043CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E043DE;
    goto L_E043D6;
L_E043D6:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_E043E3;
    goto L_E043DE;
L_E043DE:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_E043E3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E04381;
    goto L_E043F1;
L_E043F1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E043F2:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E043FA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E04400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04400:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0xE29458u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_E04410:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E04444;
    goto L_E04415;
L_E04415:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0xE29454u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE29458u), (uint32_t)(ebx));
    TS16((uint32_t)(0xE29456u), (uint16_t)(((uint16_t)edx)));
L_E04444:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E04459;
    goto L_E0444E;
L_E0444E:
    edx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_E0445E;
L_E04459:
    edx = (uint32_t)((uint32_t)0xE29450u);
L_E0445E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_E044BE;
    goto L_E04468;
L_E04468:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E04499;
    goto L_E0446D;
L_E0446D:
    edx = (uint32_t)(esi);
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0xE29454u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE29458u), (uint32_t)(ebx));
    TS16((uint32_t)(0xE29456u), (uint16_t)(((uint16_t)edx)));
L_E04499:
    edx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E044B1;
    goto L_E044A0;
L_E044A0:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_E04410;
L_E044B1:
    eax = (uint32_t)((uint32_t)0xE29450u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_E04410;
L_E044BE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E044D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E044D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE044E0u; SPILL(); f_E03CD0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_E045B2;
    goto L_E044F1;
L_E044F1:
    esp -= 4; M32(esp) = 0xE044F6u; SPILL(); f_E03CD0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0xE29458u)));
    eax = (uint32_t)(((uint16_t)eax));
L_E04500:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E04534;
    goto L_E04505;
L_E04505:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0xE29454u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE29458u), (uint32_t)(edx));
    TS16((uint32_t)(0xE29456u), (uint16_t)(((uint16_t)ecx)));
L_E04534:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_E04549;
    goto L_E0453E;
L_E0453E:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E0454E;
L_E04549:
    ecx = (uint32_t)((uint32_t)0xE29450u);
L_E0454E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_E046B0;
    goto L_E0455C;
L_E0455C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E0458D;
    goto L_E04561;
L_E04561:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0xE29454u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE29458u), (uint32_t)(edx));
    TS16((uint32_t)(0xE29456u), (uint16_t)(((uint16_t)ecx)));
L_E0458D:
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_E045A5;
    goto L_E04594;
L_E04594:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_E04500;
L_E045A5:
    eax = (uint32_t)((uint32_t)0xE29450u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_E04500;
L_E045B2:
    esp -= 4; M32(esp) = 0xE045B7u; SPILL(); f_E03C10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0xE29458u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_E045C1:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E045F5;
    goto L_E045C6;
L_E045C6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0xE29454u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE29458u), (uint32_t)(edx));
    TS16((uint32_t)(0xE29456u), (uint16_t)(((uint16_t)ecx)));
L_E045F5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_E0460A;
    goto L_E045FF;
L_E045FF:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E0460F;
L_E0460A:
    ecx = (uint32_t)((uint32_t)0xE29450u);
L_E0460F:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E04647;
    goto L_E04618;
L_E04618:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0xE29454u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE29458u), (uint32_t)(edx));
    TS16((uint32_t)(0xE29456u), (uint16_t)(((uint16_t)ebx)));
L_E04647:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_E04659;
    goto L_E04651;
L_E04651:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_E0465E;
L_E04659:
    ecx = (uint32_t)((uint32_t)0xE29450u);
L_E0465E:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E046AF;
    goto L_E04664;
L_E04664:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_E046AF;
    goto L_E0466E;
L_E0466E:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E0469D;
    goto L_E04673;
L_E04673:
    TS16((uint32_t)(0xE29450u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0xE29452u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0xE29454u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE29458u), (uint32_t)(edx));
    TS16((uint32_t)(0xE29456u), (uint16_t)(((uint16_t)ecx)));
L_E0469D:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    goto L_E045C1;
L_E046AF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E046B0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E046C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E046C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_E046EC;
    goto L_E046C9;
L_E046C9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E046E5;
    goto L_E046CF;
L_E046CF:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE046DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E046E5:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_E046EC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E046F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E046F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_E04723;
    goto L_E04700;
L_E04700:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0471C;
    goto L_E04706;
L_E04706:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04716u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E0471C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_E04723:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_E0474F;
    goto L_E0472E;
L_E0472E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E04748;
    goto L_E04732;
L_E04732:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04742u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E04748:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_E0474F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E04760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04760:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_E04793;
    goto L_E04770;
L_E04770:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0478C;
    goto L_E04776;
L_E04776:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04786u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E0478C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_E04793:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_E047BF;
    goto L_E0479E;
L_E0479E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E047B8;
    goto L_E047A2;
L_E047A2:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE047B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E047B8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_E047BF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E047D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E047D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E04827;
    goto L_E047FE;
L_E047FE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E04818;
    goto L_E0480A;
L_E0480A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE04813u; SPILL(); f_E03F00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E04818:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE04822u; SPILL(); f_E03F00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E04827:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE04830u; SPILL(); f_E03F00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E04840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04840:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE2948Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E0486D;
    goto L_E04849;
L_E04849:
    TS32((uint32_t)(0xE2948Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2948Cu)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE2945Cu);
    esp -= 4; M32(esp) = 0xE04860u; SPILL(); f_E0CD90(c); RELOAD();
    { uint32_t v_ = 0xE1FB20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0486Au; SPILL(); f_E11272(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E0486D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE2945Cu);
    TS32((uint32_t)(0xE29468u), (uint32_t)(eax));
    TS32((uint32_t)(0xE2946Cu), (uint32_t)(eax));
    TS8((uint32_t)(0xE29470u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(0xE2947Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE29478u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0xE04899u; SPILL(); f_E0C6F0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0xE201D0u)));
    edi = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE048A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE048AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_E04965;
    goto L_E048B7;
L_E048B7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_E048B8:
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE048BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE048C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E04950;
    goto L_E048CE;
L_E048CE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_E048E9;
    goto L_E048D4;
L_E048D4:
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE048D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE048E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E04950;
    goto L_E048E6;
L_E048E6:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E04950;
L_E048E9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_E04920;
    goto L_E048ED;
L_E048ED:
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE048EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE048FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0491D;
    goto L_E04900;
L_E04900:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20C08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0490Cu; SPILL(); f_E03000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE2945Cu);
    esp -= 4; M32(esp) = 0xE0491Au; SPILL(); f_E0D000(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E04950;
L_E0491D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_E0493A;
L_E04920:
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE04922u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0492Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE04932u; SPILL(); f_E03050(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E04950;
    goto L_E04939;
L_E04939:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_E0493A:
    ecx = (uint32_t)((uint32_t)0xE2945Cu);
    esp -= 4; M32(esp) = 0xE04944u; SPILL(); f_E0D000(c); RELOAD();
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE2945Cu);
    esp -= 4; M32(esp) = 0xE04950u; SPILL(); f_E03D80(c); RELOAD();
L_E04950:
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE04953u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0495Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_E048B8;
    goto L_E04964;
L_E04964:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E04965:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE29471u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_E0499B;
    goto L_E04970;
L_E04970:
    eax = (uint32_t)(TL32((uint32_t)(0xE2946Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0499B;
    goto L_E04979;
L_E04979:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0xE2947Cu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0xE2945Cu)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E0499B;
    goto L_E04991;
L_E04991:
    ecx = (uint32_t)((uint32_t)0xE2945Cu);
    esp -= 4; M32(esp) = 0xE0499Bu; SPILL(); f_E03D30(c); RELOAD();
L_E0499B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE2945Cu);
    esp -= 4; M32(esp) = 0xE049A7u; SPILL(); f_E0C6A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL32((uint32_t)(0xE2945Cu)));
    if (f.zf) goto L_E049D5;
    goto L_E049B0;
L_E049B0:
    edx = (uint32_t)(TL32((uint32_t)(0xE2946Cu)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0xE2947Cu)), &f));
    ecx = (uint32_t)((uint32_t)0xE2945Cu);
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(0xE2946Cu), (uint32_t)(inc32(TL32((uint32_t)(0xE2946Cu)), &f)));
    esp -= 4; M32(esp) = 0xE049D0u; SPILL(); f_E0C6F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xE2945Cu)));
L_E049D5:
    esp += 4; SPILL(); return;
}

void f_E049E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E049E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE049E9u; SPILL(); f_E04350(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_E04A16;
    goto L_E049F9;
L_E049F9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E04A13;
    goto L_E04A00;
L_E04A00:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04A10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_E04A13:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_E04A16:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_E04A41;
    goto L_E04A24;
L_E04A24:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E04A3E;
    goto L_E04A2B;
L_E04A2B:
    edx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04A3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_E04A3E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_E04A41:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E04A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04A50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE04A59u; SPILL(); f_E04400(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_E04AA2;
    goto L_E04A66;
L_E04A66:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_E04A70;
L_E04A70:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE04A8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE04A94u; SPILL(); f_E044D0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E04A70;
    goto L_E04AA1;
L_E04AA1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E04AA2:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_E04350(c); return; }
}

void f_E04AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE04ACCu; SPILL(); f_E034F0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE04AD3u; SPILL(); f_E035E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE04AE5u; SPILL(); f_E047D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx + 0x10u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E04AFE;
    goto L_E04AF8;
L_E04AF8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE04AFEu; SPILL(); f_E0DB40(c); RELOAD();
L_E04AFE:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E04B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E04C17;
    goto L_E04B25;
L_E04B25:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), edx, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_E04C0C;
    goto L_E04B39;
L_E04B39:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_E04B40:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_E04BF2;
    goto L_E04B48;
L_E04B48:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_E04BF2;
    goto L_E04B51;
L_E04B51:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E04BF2;
    goto L_E04B59;
L_E04B59:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE2944Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E04B84;
    goto L_E04B62;
L_E04B62:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2944Cu)) | eax), &f)));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29448u), (uint32_t)(eax));
L_E04B84:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_E04B92;
    goto L_E04B88;
L_E04B88:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_E04B97;
L_E04B92:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E04B97:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E04BF2;
    goto L_E04BA0;
L_E04BA0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    (void)sub32(TL32((uint32_t)(edi + eax + 0x18u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + eax + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_E04BDF;
    goto L_E04BB6;
L_E04BB6:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E04BD8;
    goto L_E04BBC;
L_E04BBC:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE04BCCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_E04BD8:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
L_E04BDF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(edi + edx + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(edi + edx), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(esi));
L_E04BF2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_E04C0B;
    goto L_E04BF9;
L_E04BF9:
    esi = (uint32_t)(inc32(esi, &f));
    if (f.sf) goto L_E04C01;
    goto L_E04BFC;
L_E04BFC:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_E04C03;
    goto L_E04C01;
L_E04C01:
    esi = (uint32_t)(ecx);
L_E04C03:
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_E04B40;
    goto L_E04C0B;
L_E04C0B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E04C0C:
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E04C17:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E04C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x11Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_E04D39;
    goto L_E04C43;
L_E04C43:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0xE04C50u; SPILL(); f_E0DB00(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x108u));
    esp -= 4; M32(esp) = 0xE04C62u; SPILL(); f_E03E10(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF0u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_E04C8B;
    goto L_E04C71;
L_E04C71:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E04C8B;
    goto L_E04C7B;
L_E04C7B:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04C8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E04C8B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEE4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E04D38;
    goto L_E04C98;
L_E04C98:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0xE04CA4u; SPILL(); f_E0DB00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x108u));
    esp -= 4; M32(esp) = 0xE04CB6u; SPILL(); f_E04AB0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF0u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_E04CD9;
    goto L_E04CBF;
L_E04CBF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E04CD9;
    goto L_E04CC9;
L_E04CC9:
    edx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04CD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E04CD9:
    { uint32_t v_ = 0xE27DA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE04CE4u; SPILL(); f_E095A0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E04D38;
    goto L_E04CED;
L_E04CED:
    { uint32_t v_ = 0xE27DA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE04CF7u; SPILL(); f_E092F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + eax + 0x1u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE04D0Du; SPILL(); f_E09670(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE04D19u; SPILL(); f_E093D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE04D27u; SPILL(); f_E09A90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE04D38u; SPILL(); f_E033D0(c); RELOAD();
L_E04D38:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E04D39:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE04D45u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E04D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE27FD0u);
    esp -= 4; M32(esp) = 0xE04D65u; SPILL(); f_E04C20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E04D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E04D70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE04D79u; SPILL(); f_E04B10(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_E04DA4;
    goto L_E04D87;
L_E04D87:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E04DA1;
    goto L_E04D8E;
L_E04D8E:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04D9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_E04DA1:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_E04DA4:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_E04DCD;
    goto L_E04DB0;
L_E04DB0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E04DCA;
    goto L_E04DB7;
L_E04DB7:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04DC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_E04DCA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_E04DCD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


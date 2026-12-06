#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_27098E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27098E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_270A367;
    goto L_27098F5;
L_27098F5:
    eax = (uint32_t)(TL32((uint32_t)(0x273E034u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2709900;
L_2709900:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709920;
    goto L_2709904;
L_2709904:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709920:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709935;
    goto L_270992A;
L_270992A:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270993A;
L_2709935:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270993A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_270A366;
    goto L_2709945;
L_2709945:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709965;
    goto L_2709949;
L_2709949:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709965:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_270997A;
    goto L_270996F;
L_270996F:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270997F;
L_270997A:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270997F:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27099A6;
    goto L_270998A;
L_270998A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_27099A6:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_27099B8;
    goto L_27099AD;
L_27099AD:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27099BD;
L_27099B8:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_27099BD:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2709E9E;
    goto L_27099C6;
L_27099C6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27099E6;
    goto L_27099CA;
L_27099CA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_27099E6:
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_27099F6;
    goto L_27099EB;
L_27099EB:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27099FB;
L_27099F6:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_27099FB:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709A31;
    goto L_2709A03;
L_2709A03:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_2709A31:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709A45;
    goto L_2709A3B;
L_2709A3B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709A4A;
L_2709A45:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709A4A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2709AFC;
    goto L_2709A55;
L_2709A55:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2709A7Bu; SPILL(); f_2707C00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x273E034u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709AA0;
    goto L_2709A84;
L_2709A84:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709AA0:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2709AB5;
    goto L_2709AAA;
L_2709AAA:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709ABA;
L_2709AB5:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709ABA:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709AE1;
    goto L_2709AC5;
L_2709AC5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709AE1:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709AF3;
    goto L_2709AE8;
L_2709AE8:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709AF8;
L_2709AF3:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709AF8:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_2709AFC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709B2E;
    goto L_2709B00;
L_2709B00:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_2709B2E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709B43;
    goto L_2709B38;
L_2709B38:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709B48;
L_2709B43:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709B48:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709B7D;
    goto L_2709B4F;
L_2709B4F:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ebx)));
L_2709B7D:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2709B8F;
    goto L_2709B87;
L_2709B87:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709B94;
L_2709B8F:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709B94:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2709C57;
    goto L_2709B9F;
L_2709B9F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709BCE;
    goto L_2709BA3;
L_2709BA3:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_2709BCE:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709BE0;
    goto L_2709BD5;
L_2709BD5:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709BE5;
L_2709BE0:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709BE5:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709C16;
    goto L_2709BED;
L_2709BED:
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ebx)));
L_2709C16:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2709C28;
    goto L_2709C20;
L_2709C20:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709C2D;
L_2709C28:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709C2D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2709C57;
    goto L_2709C34;
L_2709C34:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709C4F;
    goto L_2709C3B;
L_2709C3B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x273E034u)));
L_2709C4F:
    ebx = (uint32_t)(((uint16_t)edi));
    goto L_270A359;
L_2709C57:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709C89;
    goto L_2709C5B;
L_2709C5B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_2709C89:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709C9E;
    goto L_2709C93;
L_2709C93:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709CA3;
L_2709C9E:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709CA3:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709CD9;
    goto L_2709CAB;
L_2709CAB:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ebx)));
L_2709CD9:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2709CEB;
    goto L_2709CE3;
L_2709CE3:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709CF0;
L_2709CEB:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709CF0:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2709DDC;
    goto L_2709CFB;
L_2709CFB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709D1B;
    goto L_2709CFF;
L_2709CFF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709D1B:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2709D2D;
    goto L_2709D22;
L_2709D22:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709D32;
L_2709D2D:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
L_2709D32:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2709D5Bu; SPILL(); f_2707CF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x273E034u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709D80;
    goto L_2709D64;
L_2709D64:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709D80:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2709D95;
    goto L_2709D8A;
L_2709D8A:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709D9A;
L_2709D95:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709D9A:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709DC1;
    goto L_2709DA5;
L_2709DA5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709DC1:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709DD3;
    goto L_2709DC8;
L_2709DC8:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709DD8;
L_2709DD3:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709DD8:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_2709DDC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709DFC;
    goto L_2709DE0;
L_2709DE0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709DFC:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2709E0E;
    goto L_2709E03;
L_2709E03:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709E13;
L_2709E0E:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709E13:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E034u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2709E68;
    goto L_2709E3F;
L_2709E3F:
    TS32((uint32_t)(0x273E034u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E034u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_2709E68:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709E79;
    goto L_2709E72;
L_2709E72:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_2709E7E;
L_2709E79:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709E7E:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2709E99u; SPILL(); f_2707C00(c); RELOAD();
    goto L_270A350;
L_2709E9E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709EBE;
    goto L_2709EA2;
L_2709EA2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709EBE:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709ED0;
    goto L_2709EC5;
L_2709EC5:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709ED5;
L_2709ED0:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709ED5:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709F0A;
    goto L_2709EDC;
L_2709EDC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_2709F0A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709F1E;
    goto L_2709F14;
L_2709F14:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709F23;
L_2709F1E:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709F23:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2709FD4;
    goto L_2709F2E;
L_2709F2E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2709F54u; SPILL(); f_2707CF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x273E034u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709F79;
    goto L_2709F5D;
L_2709F5D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709F79:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2709F8E;
    goto L_2709F83;
L_2709F83:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709F93;
L_2709F8E:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709F93:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709FBA;
    goto L_2709F9E;
L_2709F9E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709FBA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709FCC;
    goto L_2709FC1;
L_2709FC1:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709FD1;
L_2709FCC:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709FD1:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_2709FD4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A006;
    goto L_2709FD8;
L_2709FD8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_270A006:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A01B;
    goto L_270A010;
L_270A010:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A020;
L_270A01B:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A020:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A056;
    goto L_270A028;
L_270A028:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ebx)));
L_270A056:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_270A068;
    goto L_270A060;
L_270A060:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A06D;
L_270A068:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A06D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_270A110;
    goto L_270A078;
L_270A078:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A0A7;
    goto L_270A07C;
L_270A07C:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_270A0A7:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A0B9;
    goto L_270A0AE;
L_270A0AE:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A0BE;
L_270A0B9:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A0BE:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A0EE;
    goto L_270A0C5;
L_270A0C5:
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ebx)));
L_270A0EE:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_270A100;
    goto L_270A0F8;
L_270A0F8:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A105;
L_270A100:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A105:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_2709C34;
    goto L_270A110;
L_270A110:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A142;
    goto L_270A114;
L_270A114:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_270A142:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A157;
    goto L_270A14C;
L_270A14C:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A15C;
L_270A157:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A15C:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A191;
    goto L_270A163;
L_270A163:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ebx)));
L_270A191:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_270A1A3;
    goto L_270A19B;
L_270A19B:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A1A8;
L_270A1A3:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A1A8:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_270A294;
    goto L_270A1B3;
L_270A1B3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A1D3;
    goto L_270A1B7;
L_270A1B7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_270A1D3:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_270A1E5;
    goto L_270A1DA;
L_270A1DA:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A1EA;
L_270A1E5:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
L_270A1EA:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270A214u; SPILL(); f_2707C00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x273E034u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A239;
    goto L_270A21D;
L_270A21D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_270A239:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_270A24E;
    goto L_270A243;
L_270A243:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A253;
L_270A24E:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A253:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A27A;
    goto L_270A25E;
L_270A25E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_270A27A:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A28C;
    goto L_270A281;
L_270A281:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A291;
L_270A28C:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A291:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_270A294:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A2B4;
    goto L_270A298;
L_270A298:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_270A2B4:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_270A2C6;
    goto L_270A2BB;
L_270A2BB:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A2CB;
L_270A2C6:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A2CB:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E034u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_270A320;
    goto L_270A2F7;
L_270A2F7:
    TS32((uint32_t)(0x273E034u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E034u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_270A320:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A331;
    goto L_270A32A;
L_270A32A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_270A336;
L_270A331:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270A336:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270A350u; SPILL(); f_2707CF0(c); RELOAD();
L_270A350:
    eax = (uint32_t)(TL32((uint32_t)(0x273E034u)));
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
L_270A359:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2709900;
    goto L_270A366;
L_270A366:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_270A367:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270A390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270A390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_270A3F4;
    goto L_270A3C5;
L_270A3C5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270A3E3;
    goto L_270A3D3;
L_270A3D3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x270A3DDu; SPILL(); f_2707FC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_270A3E3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x270A3EEu; SPILL(); f_2707FC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_270A3F4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x270A3FEu; SPILL(); f_2707FC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_270A410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270A410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_270AE97;
    goto L_270A425;
L_270A425:
    eax = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_270A430;
L_270A430:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A450;
    goto L_270A434;
L_270A434:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A450:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A465;
    goto L_270A45A;
L_270A45A:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A46A;
L_270A465:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A46A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_270AE96;
    goto L_270A475;
L_270A475:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A495;
    goto L_270A479;
L_270A479:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A495:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_270A4AA;
    goto L_270A49F;
L_270A49F:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A4AF;
L_270A4AA:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A4AF:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A4D6;
    goto L_270A4BA;
L_270A4BA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A4D6:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A4E8;
    goto L_270A4DD;
L_270A4DD:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A4ED;
L_270A4E8:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A4ED:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_270A9CE;
    goto L_270A4F6;
L_270A4F6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A516;
    goto L_270A4FA;
L_270A4FA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A516:
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_270A526;
    goto L_270A51B;
L_270A51B:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A52B;
L_270A526:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A52B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A561;
    goto L_270A533;
L_270A533:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270A561:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A575;
    goto L_270A56B;
L_270A56B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A57A;
L_270A575:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A57A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_270A62C;
    goto L_270A585;
L_270A585:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270A5ABu; SPILL(); f_2707DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A5D0;
    goto L_270A5B4;
L_270A5B4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A5D0:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_270A5E5;
    goto L_270A5DA;
L_270A5DA:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A5EA;
L_270A5E5:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A5EA:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A611;
    goto L_270A5F5;
L_270A5F5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A611:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A623;
    goto L_270A618;
L_270A618:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A628;
L_270A623:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A628:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_270A62C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A65E;
    goto L_270A630;
L_270A630:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270A65E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A673;
    goto L_270A668;
L_270A668:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A678;
L_270A673:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A678:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A6AD;
    goto L_270A67F;
L_270A67F:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ebx)));
L_270A6AD:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_270A6BF;
    goto L_270A6B7;
L_270A6B7:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A6C4;
L_270A6BF:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A6C4:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_270A787;
    goto L_270A6CF;
L_270A6CF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A6FE;
    goto L_270A6D3;
L_270A6D3:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270A6FE:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A710;
    goto L_270A705;
L_270A705:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A715;
L_270A710:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A715:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A746;
    goto L_270A71D;
L_270A71D:
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ebx)));
L_270A746:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_270A758;
    goto L_270A750;
L_270A750:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A75D;
L_270A758:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A75D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_270A787;
    goto L_270A764;
L_270A764:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A77F;
    goto L_270A76B;
L_270A76B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x273E040u)));
L_270A77F:
    ebx = (uint32_t)(((uint16_t)edi));
    goto L_270AE89;
L_270A787:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A7B9;
    goto L_270A78B;
L_270A78B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270A7B9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A7CE;
    goto L_270A7C3;
L_270A7C3:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A7D3;
L_270A7CE:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A7D3:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A809;
    goto L_270A7DB;
L_270A7DB:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ebx)));
L_270A809:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_270A81B;
    goto L_270A813;
L_270A813:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A820;
L_270A81B:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A820:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_270A90C;
    goto L_270A82B;
L_270A82B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A84B;
    goto L_270A82F;
L_270A82F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A84B:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_270A85D;
    goto L_270A852;
L_270A852:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A862;
L_270A85D:
    eax = (uint32_t)((uint32_t)0x273E038u);
L_270A862:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270A88Bu; SPILL(); f_2707ED0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A8B0;
    goto L_270A894;
L_270A894:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A8B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_270A8C5;
    goto L_270A8BA;
L_270A8BA:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A8CA;
L_270A8C5:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A8CA:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A8F1;
    goto L_270A8D5;
L_270A8D5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A8F1:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A903;
    goto L_270A8F8;
L_270A8F8:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A908;
L_270A903:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A908:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_270A90C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A92C;
    goto L_270A910;
L_270A910:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A92C:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_270A93E;
    goto L_270A933;
L_270A933:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270A943;
L_270A93E:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A943:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E040u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_270A998;
    goto L_270A96F;
L_270A96F:
    TS32((uint32_t)(0x273E040u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E040u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270A998:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270A9A9;
    goto L_270A9A2;
L_270A9A2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_270A9AE;
L_270A9A9:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270A9AE:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270A9C9u; SPILL(); f_2707DE0(c); RELOAD();
    goto L_270AE80;
L_270A9CE:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270A9EE;
    goto L_270A9D2;
L_270A9D2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270A9EE:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270AA00;
    goto L_270A9F5;
L_270A9F5:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AA05;
L_270AA00:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AA05:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270AA3A;
    goto L_270AA0C;
L_270AA0C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270AA3A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270AA4E;
    goto L_270AA44;
L_270AA44:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AA53;
L_270AA4E:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AA53:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_270AB04;
    goto L_270AA5E;
L_270AA5E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270AA84u; SPILL(); f_2707ED0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270AAA9;
    goto L_270AA8D;
L_270AA8D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270AAA9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_270AABE;
    goto L_270AAB3;
L_270AAB3:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AAC3;
L_270AABE:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AAC3:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270AAEA;
    goto L_270AACE;
L_270AACE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270AAEA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270AAFC;
    goto L_270AAF1;
L_270AAF1:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AB01;
L_270AAFC:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AB01:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_270AB04:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270AB36;
    goto L_270AB08;
L_270AB08:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270AB36:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270AB4B;
    goto L_270AB40;
L_270AB40:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AB50;
L_270AB4B:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AB50:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270AB86;
    goto L_270AB58;
L_270AB58:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ebx)));
L_270AB86:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_270AB98;
    goto L_270AB90;
L_270AB90:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AB9D;
L_270AB98:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AB9D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_270AC40;
    goto L_270ABA8;
L_270ABA8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270ABD7;
    goto L_270ABAC;
L_270ABAC:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270ABD7:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270ABE9;
    goto L_270ABDE;
L_270ABDE:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270ABEE;
L_270ABE9:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270ABEE:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270AC1E;
    goto L_270ABF5;
L_270ABF5:
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ebx)));
L_270AC1E:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_270AC30;
    goto L_270AC28;
L_270AC28:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AC35;
L_270AC30:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AC35:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_270A764;
    goto L_270AC40;
L_270AC40:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270AC72;
    goto L_270AC44;
L_270AC44:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270AC72:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270AC87;
    goto L_270AC7C;
L_270AC7C:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AC8C;
L_270AC87:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AC8C:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270ACC1;
    goto L_270AC93;
L_270AC93:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ebx)));
L_270ACC1:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_270ACD3;
    goto L_270ACCB;
L_270ACCB:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270ACD8;
L_270ACD3:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270ACD8:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_270ADC4;
    goto L_270ACE3;
L_270ACE3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270AD03;
    goto L_270ACE7;
L_270ACE7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270AD03:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_270AD15;
    goto L_270AD0A;
L_270AD0A:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AD1A;
L_270AD15:
    eax = (uint32_t)((uint32_t)0x273E038u);
L_270AD1A:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270AD44u; SPILL(); f_2707DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270AD69;
    goto L_270AD4D;
L_270AD4D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270AD69:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_270AD7E;
    goto L_270AD73;
L_270AD73:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270AD83;
L_270AD7E:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AD83:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270ADAA;
    goto L_270AD8E;
L_270AD8E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270ADAA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270ADBC;
    goto L_270ADB1;
L_270ADB1:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270ADC1;
L_270ADBC:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270ADC1:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_270ADC4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270ADE4;
    goto L_270ADC8;
L_270ADC8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270ADE4:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_270ADF6;
    goto L_270ADEB;
L_270ADEB:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270ADFB;
L_270ADF6:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270ADFB:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E040u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_270AE50;
    goto L_270AE27;
L_270AE27:
    TS32((uint32_t)(0x273E040u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E040u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270AE50:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270AE61;
    goto L_270AE5A;
L_270AE5A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_270AE66;
L_270AE61:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270AE66:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270AE80u; SPILL(); f_2707ED0(c); RELOAD();
L_270AE80:
    eax = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
L_270AE89:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_270A430;
    goto L_270AE96;
L_270AE96:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_270AE97:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270AEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270AEC0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_270AF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270AF40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_270AF5A;
    goto L_270AF51;
L_270AF51:
    eax = (uint32_t)((uint32_t)0x272AB24u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270AF5A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270AF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270AF70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_270AF8A;
    goto L_270AF81;
L_270AF81:
    eax = (uint32_t)((uint32_t)0x272AB24u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270AF8A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x24u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_270AF81;
    goto L_270AF9C;
L_270AF9C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270AFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270AFB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270AFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270AFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x84u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_270AFE2;
    goto L_270AFDC;
L_270AFDC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270AFE2:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xCu));
    if (f.zf) goto L_270AFDC;
    goto L_270AFF6;
L_270AFF6:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270B000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270B000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_270B098;
    goto L_270B020;
L_270B020:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFDu), &f));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    TS16((uint32_t)(edi + 0x24u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_270B098;
    goto L_270B02F;
L_270B02F:
    (void)sub32(TL32((uint32_t)(esi + 0x44u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_270B042;
    goto L_270B035;
L_270B035:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270B042u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270B042:
    ecx = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_270B067;
    goto L_270B04E;
L_270B04E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270B058u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AB60u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x270B064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_270B067:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = edx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); edx = (uint32_t)(o_); }
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_270B08E;
    goto L_270B077;
L_270B077:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270B080u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270B08E;
    goto L_270B084;
L_270B084:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270B08Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270B08E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_270B098:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_270B114;
    goto L_270B0A0;
L_270B0A0:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFBFu), &f));
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    TS16((uint32_t)(edi + 0x24u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_270B114;
    goto L_270B0AF;
L_270B0AF:
    (void)sub32(TL32((uint32_t)(esi + 0x44u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_270B0C2;
    goto L_270B0B5;
L_270B0B5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270B0C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270B0C2:
    eax = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_270B0E6;
    goto L_270B0CD;
L_270B0CD:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270B0D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AB38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x270B0E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_270B0E6:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = edx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); edx = (uint32_t)(o_); }
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_270B10D;
    goto L_270B0F6;
L_270B0F6:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270B0FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270B10D;
    goto L_270B103;
L_270B103:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270B10Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270B10D:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_270B114:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B46D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B46D80:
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
    if (f.zf) goto L_1B46DE4;
    goto L_1B46DB5;
L_1B46DB5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B46DD3;
    goto L_1B46DC3;
L_1B46DC3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1B46DCDu; SPILL(); f_1B44D30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B46DD3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1B46DDEu; SPILL(); f_1B44D30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B46DE4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1B46DEEu; SPILL(); f_1B44D30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B46E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B46E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B47887;
    goto L_1B46E15;
L_1B46E15:
    eax = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B46E20;
L_1B46E20:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46E40;
    goto L_1B46E24;
L_1B46E24:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46E40:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46E55;
    goto L_1B46E4A;
L_1B46E4A:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46E5A;
L_1B46E55:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B46E5A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B47886;
    goto L_1B46E65;
L_1B46E65:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46E85;
    goto L_1B46E69;
L_1B46E69:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46E85:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B46E9A;
    goto L_1B46E8F;
L_1B46E8F:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46E9F;
L_1B46E9A:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B46E9F:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46EC6;
    goto L_1B46EAA;
L_1B46EAA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46EC6:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46ED8;
    goto L_1B46ECD;
L_1B46ECD:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46EDD;
L_1B46ED8:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B46EDD:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1B473BE;
    goto L_1B46EE6;
L_1B46EE6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46F06;
    goto L_1B46EEA;
L_1B46EEA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46F06:
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B46F16;
    goto L_1B46F0B;
L_1B46F0B:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46F1B;
L_1B46F16:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B46F1B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46F51;
    goto L_1B46F23;
L_1B46F23:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B46F51:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46F65;
    goto L_1B46F5B;
L_1B46F5B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46F6A;
L_1B46F65:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B46F6A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B4701C;
    goto L_1B46F75;
L_1B46F75:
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
    esp -= 4; M32(esp) = 0x1B46F9Bu; SPILL(); f_1B44B50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46FC0;
    goto L_1B46FA4;
L_1B46FA4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46FC0:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B46FD5;
    goto L_1B46FCA;
L_1B46FCA:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46FDA;
L_1B46FD5:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B46FDA:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47001;
    goto L_1B46FE5;
L_1B46FE5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47001:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47013;
    goto L_1B47008;
L_1B47008:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47018;
L_1B47013:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47018:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_1B4701C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4704E;
    goto L_1B47020;
L_1B47020:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B4704E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47063;
    goto L_1B47058;
L_1B47058:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47068;
L_1B47063:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47068:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4709D;
    goto L_1B4706F;
L_1B4706F:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ebx)));
L_1B4709D:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B470AF;
    goto L_1B470A7;
L_1B470A7:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B470B4;
L_1B470AF:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B470B4:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B47177;
    goto L_1B470BF;
L_1B470BF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B470EE;
    goto L_1B470C3;
L_1B470C3:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B470EE:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47100;
    goto L_1B470F5;
L_1B470F5:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47105;
L_1B47100:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47105:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47136;
    goto L_1B4710D;
L_1B4710D:
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ebx)));
L_1B47136:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B47148;
    goto L_1B47140;
L_1B47140:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4714D;
L_1B47148:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B4714D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B47177;
    goto L_1B47154;
L_1B47154:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4716F;
    goto L_1B4715B;
L_1B4715B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
L_1B4716F:
    ebx = (uint32_t)(((uint16_t)edi));
    goto L_1B47879;
L_1B47177:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B471A9;
    goto L_1B4717B;
L_1B4717B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B471A9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B471BE;
    goto L_1B471B3;
L_1B471B3:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B471C3;
L_1B471BE:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B471C3:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B471F9;
    goto L_1B471CB;
L_1B471CB:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ebx)));
L_1B471F9:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B4720B;
    goto L_1B47203;
L_1B47203:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47210;
L_1B4720B:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47210:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B472FC;
    goto L_1B4721B;
L_1B4721B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4723B;
    goto L_1B4721F;
L_1B4721F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B4723B:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B4724D;
    goto L_1B47242;
L_1B47242:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47252;
L_1B4724D:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B47252:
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
    esp -= 4; M32(esp) = 0x1B4727Bu; SPILL(); f_1B44C40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B472A0;
    goto L_1B47284;
L_1B47284:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B472A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B472B5;
    goto L_1B472AA;
L_1B472AA:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B472BA;
L_1B472B5:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B472BA:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B472E1;
    goto L_1B472C5;
L_1B472C5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B472E1:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B472F3;
    goto L_1B472E8;
L_1B472E8:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B472F8;
L_1B472F3:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B472F8:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_1B472FC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4731C;
    goto L_1B47300;
L_1B47300:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B4731C:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B4732E;
    goto L_1B47323;
L_1B47323:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47333;
L_1B4732E:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47333:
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
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1B47388;
    goto L_1B4735F;
L_1B4735F:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B47388:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47399;
    goto L_1B47392;
L_1B47392:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1B4739E;
L_1B47399:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B4739E:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B473B9u; SPILL(); f_1B44B50(c); RELOAD();
    goto L_1B47870;
L_1B473BE:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B473DE;
    goto L_1B473C2;
L_1B473C2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B473DE:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B473F0;
    goto L_1B473E5;
L_1B473E5:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B473F5;
L_1B473F0:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B473F5:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4742A;
    goto L_1B473FC;
L_1B473FC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B4742A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4743E;
    goto L_1B47434;
L_1B47434:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47443;
L_1B4743E:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47443:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B474F4;
    goto L_1B4744E;
L_1B4744E:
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
    esp -= 4; M32(esp) = 0x1B47474u; SPILL(); f_1B44C40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47499;
    goto L_1B4747D;
L_1B4747D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47499:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B474AE;
    goto L_1B474A3;
L_1B474A3:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B474B3;
L_1B474AE:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B474B3:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B474DA;
    goto L_1B474BE;
L_1B474BE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B474DA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B474EC;
    goto L_1B474E1;
L_1B474E1:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B474F1;
L_1B474EC:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B474F1:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_1B474F4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47526;
    goto L_1B474F8;
L_1B474F8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B47526:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4753B;
    goto L_1B47530;
L_1B47530:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47540;
L_1B4753B:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47540:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47576;
    goto L_1B47548;
L_1B47548:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ebx)));
L_1B47576:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B47588;
    goto L_1B47580;
L_1B47580:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4758D;
L_1B47588:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B4758D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B47630;
    goto L_1B47598;
L_1B47598:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B475C7;
    goto L_1B4759C;
L_1B4759C:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B475C7:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B475D9;
    goto L_1B475CE;
L_1B475CE:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B475DE;
L_1B475D9:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B475DE:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4760E;
    goto L_1B475E5;
L_1B475E5:
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ebx)));
L_1B4760E:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B47620;
    goto L_1B47618;
L_1B47618:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47625;
L_1B47620:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47625:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_1B47154;
    goto L_1B47630;
L_1B47630:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47662;
    goto L_1B47634;
L_1B47634:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B47662:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47677;
    goto L_1B4766C;
L_1B4766C:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4767C;
L_1B47677:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B4767C:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B476B1;
    goto L_1B47683;
L_1B47683:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ebx)));
L_1B476B1:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B476C3;
    goto L_1B476BB;
L_1B476BB:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B476C8;
L_1B476C3:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B476C8:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B477B4;
    goto L_1B476D3;
L_1B476D3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B476F3;
    goto L_1B476D7;
L_1B476D7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B476F3:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B47705;
    goto L_1B476FA;
L_1B476FA:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4770A;
L_1B47705:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B4770A:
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
    esp -= 4; M32(esp) = 0x1B47734u; SPILL(); f_1B44B50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47759;
    goto L_1B4773D;
L_1B4773D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47759:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B4776E;
    goto L_1B47763;
L_1B47763:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47773;
L_1B4776E:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47773:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4779A;
    goto L_1B4777E;
L_1B4777E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B4779A:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B477AC;
    goto L_1B477A1;
L_1B477A1:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B477B1;
L_1B477AC:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B477B1:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_1B477B4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B477D4;
    goto L_1B477B8;
L_1B477B8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B477D4:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B477E6;
    goto L_1B477DB;
L_1B477DB:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B477EB;
L_1B477E6:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B477EB:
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
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1B47840;
    goto L_1B47817;
L_1B47817:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B47840:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47851;
    goto L_1B4784A;
L_1B4784A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1B47856;
L_1B47851:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B47856:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B47870u; SPILL(); f_1B44C40(c); RELOAD();
L_1B47870:
    eax = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
L_1B47879:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1B46E20;
    goto L_1B47886;
L_1B47886:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B47887:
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

void f_1B478B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B478B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B47E7E;
    goto L_1B478C3;
L_1B478C3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B478D3;
L_1B478D0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B478D3:
    eax = (uint32_t)(TL32((uint32_t)(0x1C11324u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4790A;
    goto L_1B478DC;
L_1B478DC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ecx)));
L_1B4790A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4791F;
    goto L_1B47914;
L_1B47914:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47924;
L_1B4791F:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47924:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4795A;
    goto L_1B4792C;
L_1B4792C:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)edi)));
L_1B4795A:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_1B4796C;
    goto L_1B47964;
L_1B47964:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47971;
L_1B4796C:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47971:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B47E7C;
    goto L_1B4797C;
L_1B4797C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B479AB;
    goto L_1B47980;
L_1B47980:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ecx)));
L_1B479AB:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B479BD;
    goto L_1B479B2;
L_1B479B2:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B479C2;
L_1B479BD:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B479C2:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B479E6;
    goto L_1B479CA;
L_1B479CA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B479E6:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B479FA;
    goto L_1B479F0;
L_1B479F0:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B479FF;
L_1B479FA:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B479FF:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47A23;
    goto L_1B47A07;
L_1B47A07:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47A23:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47A34;
    goto L_1B47A2A;
L_1B47A2A:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47A39;
L_1B47A34:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47A39:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47A6A;
    goto L_1B47A41;
L_1B47A41:
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)edx)));
L_1B47A6A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B47A7C;
    goto L_1B47A74;
L_1B47A74:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47A81;
L_1B47A7C:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47A81:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1B47C68;
    goto L_1B47A8A;
L_1B47A8A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47AAA;
    goto L_1B47A8E;
L_1B47A8E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47AAA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47ABB;
    goto L_1B47AB1;
L_1B47AB1:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47AC0;
L_1B47ABB:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47AC0:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47AF6;
    goto L_1B47AC8;
L_1B47AC8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ecx)));
L_1B47AF6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47B0A;
    goto L_1B47B00;
L_1B47B00:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47B0F;
L_1B47B0A:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47B0F:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1B47CF1;
    goto L_1B47B1A;
L_1B47B1A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47B3A;
    goto L_1B47B1E;
L_1B47B1E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47B3A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47B52;
    goto L_1B47B47;
L_1B47B47:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47B57;
L_1B47B52:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47B57:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47B89;
    goto L_1B47B5F;
L_1B47B5F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)eax)));
L_1B47B89:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B47B9D;
    goto L_1B47B93;
L_1B47B93:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47BA2;
L_1B47B9D:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47BA2:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B47C3A;
    goto L_1B47BAC;
L_1B47BAC:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B47BB9u; SPILL(); f_1B45320(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11324u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47BE1;
    goto L_1B47BC4;
L_1B47BC4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47BE1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B47BF5;
    goto L_1B47BEB;
L_1B47BEB:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47BFA;
L_1B47BF5:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47BFA:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47C20;
    goto L_1B47C03;
L_1B47C03:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47C20:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47C31;
    goto L_1B47C27;
L_1B47C27:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47C36;
L_1B47C31:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47C36:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1B47C3A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B47C63u; SPILL(); f_1B45410(c); RELOAD();
    goto L_1B47E6E;
L_1B47C68:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47C88;
    goto L_1B47C6C;
L_1B47C6C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47C88:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B47C97;
    goto L_1B47C8D;
L_1B47C8D:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47C9C;
L_1B47C97:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47C9C:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47CD1;
    goto L_1B47CA3;
L_1B47CA3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ecx)));
L_1B47CD1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47CE5;
    goto L_1B47CDB;
L_1B47CDB:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47CEA;
L_1B47CE5:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47CEA:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B47D26;
    goto L_1B47CF1;
L_1B47CF1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_1B47E6E;
L_1B47D26:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47D46;
    goto L_1B47D2A;
L_1B47D2A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47D46:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47D5E;
    goto L_1B47D53;
L_1B47D53:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47D63;
L_1B47D5E:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47D63:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47D95;
    goto L_1B47D6B;
L_1B47D6B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)eax)));
L_1B47D95:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B47DA9;
    goto L_1B47D9F;
L_1B47D9F:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47DAE;
L_1B47DA9:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47DAE:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B47E45;
    goto L_1B47DB7;
L_1B47DB7:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B47DC4u; SPILL(); f_1B45410(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11324u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47DEC;
    goto L_1B47DCF;
L_1B47DCF:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47DEC:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B47E00;
    goto L_1B47DF6;
L_1B47DF6:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47E05;
L_1B47E00:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47E05:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B47E2B;
    goto L_1B47E0E;
L_1B47E0E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11324u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B47E2B:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B47E3C;
    goto L_1B47E32;
L_1B47E32:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B47E41;
L_1B47E3C:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B47E41:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1B47E45:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B47E6Eu; SPILL(); f_1B45320(c); RELOAD();
L_1B47E6E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1B478D0;
    goto L_1B47E7C;
L_1B47E7C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B47E7E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B47F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B47F10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B47F19u; SPILL(); f_1B45A70(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B47F46;
    goto L_1B47F29;
L_1B47F29:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B47F43;
    goto L_1B47F30;
L_1B47F30:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B47F40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B47F43:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B47F46:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B47F71;
    goto L_1B47F54;
L_1B47F54:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B47F6E;
    goto L_1B47F5B;
L_1B47F5B:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B47F6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B47F6E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B47F71:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B47F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B47F80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B47F89u; SPILL(); f_1B45EE0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B47FB6;
    goto L_1B47F99;
L_1B47F99:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B47FB3;
    goto L_1B47FA0;
L_1B47FA0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B47FB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B47FB3:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B47FB6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B47FE1;
    goto L_1B47FC4;
L_1B47FC4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B47FDE;
    goto L_1B47FCB;
L_1B47FCB:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B47FDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B47FDE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B47FE1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B47FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B47FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B4829A;
    goto L_1B4800B;
L_1B4800B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B48011u; SPILL(); f_1B43AB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B480D0;
    goto L_1B4801F;
L_1B4801F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48027u; SPILL(); f_1B43B10(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B480D0;
    goto L_1B48035;
L_1B48035:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4803Du; SPILL(); f_1B43B10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    edi = (uint32_t)(((uint16_t)eax));
L_1B48046:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B48068;
    goto L_1B4804B;
L_1B4804B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B48068:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B4807D;
    goto L_1B48072;
L_1B48072:
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B48082;
L_1B4807D:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B48082:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B480D3;
    goto L_1B4808C;
L_1B4808C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B480AE;
    goto L_1B48091;
L_1B48091:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B480AE:
    eax = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B480C3;
    goto L_1B480B5;
L_1B480B5:
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B48046;
L_1B480C3:
    eax = (uint32_t)((uint32_t)0x1C11304u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B48046;
L_1B480D0:
    edi = (uint32_t)(((uint16_t)edi));
L_1B480D3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B480DCu; SPILL(); f_1B43AB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1B480F6;
    goto L_1B480E9;
L_1B480E9:
    esp -= 4; M32(esp) = 0x1B480EEu; SPILL(); f_1B43AB0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1B48103;
L_1B480F6:
    esp -= 4; M32(esp) = 0x1B480FBu; SPILL(); f_1B43B10(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ebx = (uint32_t)(edx);
L_1B48103:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B48125;
    goto L_1B4810D;
L_1B4810D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48115u; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B48125:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B4816D;
    goto L_1B4812B;
L_1B4812B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48133u; SPILL(); f_1B43A50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4813Eu; SPILL(); f_1B43AB0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1B48159;
    goto L_1B48146;
L_1B48146:
    esp -= 4; M32(esp) = 0x1B4814Bu; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    goto L_1B48171;
L_1B48159:
    esp -= 4; M32(esp) = 0x1B4815Eu; SPILL(); f_1B43A50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    goto L_1B48171;
L_1B4816D:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ebx)));
L_1B48171:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48179u; SPILL(); f_1B43400(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B48281;
    goto L_1B48188;
L_1B48188:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48190u; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(((uint16_t)edi));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    TS16((uint32_t)(edx + ebx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B481ABu; SPILL(); f_1B43B10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ecx + ebx*8 + 0x2u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B481C1u; SPILL(); f_1B43AB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ecx + ebx*8), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B48219;
    goto L_1B481D4;
L_1B481D4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B481DCu; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B481E7u; SPILL(); f_1B43AB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(esi);
    if (!f.zf) goto L_1B48205;
    goto L_1B481F2;
L_1B481F2:
    esp -= 4; M32(esp) = 0x1B481F7u; SPILL(); f_1B43A50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B4821D;
L_1B48205:
    esp -= 4; M32(esp) = 0x1B4820Au; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B4821D;
L_1B48219:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B4821D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48225u; SPILL(); f_1B43AB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B48244;
    goto L_1B4822F;
L_1B4822F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48237u; SPILL(); f_1B43AB0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B48244:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4824Cu; SPILL(); f_1B43B10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4826B;
    goto L_1B48256;
L_1B48256:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4825Eu; SPILL(); f_1B43B10(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B4826B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48276u; SPILL(); f_1B43400(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + ebx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B48281:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B48299;
    goto L_1B4828B;
L_1B4828B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B48299;
    goto L_1B48291;
L_1B48291:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48299u; SPILL(); f_1B462D0(c); RELOAD();
L_1B48299:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4829A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B482B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B482B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B4855A;
    goto L_1B482CB;
L_1B482CB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B482D1u; SPILL(); f_1B43CC0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B48390;
    goto L_1B482DF;
L_1B482DF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B482E7u; SPILL(); f_1B43D20(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B48390;
    goto L_1B482F5;
L_1B482F5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B482FDu; SPILL(); f_1B43D20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    edi = (uint32_t)(((uint16_t)eax));
L_1B48306:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B48328;
    goto L_1B4830B;
L_1B4830B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B48328:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B4833D;
    goto L_1B48332;
L_1B48332:
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B48342;
L_1B4833D:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B48342:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B48393;
    goto L_1B4834C;
L_1B4834C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4836E;
    goto L_1B48351;
L_1B48351:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B4836E:
    eax = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B48383;
    goto L_1B48375;
L_1B48375:
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B48306;
L_1B48383:
    eax = (uint32_t)((uint32_t)0x1C11310u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B48306;
L_1B48390:
    edi = (uint32_t)(((uint16_t)edi));
L_1B48393:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4839Cu; SPILL(); f_1B43CC0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1B483B6;
    goto L_1B483A9;
L_1B483A9:
    esp -= 4; M32(esp) = 0x1B483AEu; SPILL(); f_1B43CC0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1B483C3;
L_1B483B6:
    esp -= 4; M32(esp) = 0x1B483BBu; SPILL(); f_1B43D20(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ebx = (uint32_t)(edx);
L_1B483C3:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B483E5;
    goto L_1B483CD;
L_1B483CD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B483D5u; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B483E5:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B4842D;
    goto L_1B483EB;
L_1B483EB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B483F3u; SPILL(); f_1B43C60(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B483FEu; SPILL(); f_1B43CC0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1B48419;
    goto L_1B48406;
L_1B48406:
    esp -= 4; M32(esp) = 0x1B4840Bu; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    goto L_1B48431;
L_1B48419:
    esp -= 4; M32(esp) = 0x1B4841Eu; SPILL(); f_1B43C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    goto L_1B48431;
L_1B4842D:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ebx)));
L_1B48431:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48439u; SPILL(); f_1B43460(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B48541;
    goto L_1B48448;
L_1B48448:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48450u; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(((uint16_t)edi));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    TS16((uint32_t)(edx + ebx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4846Bu; SPILL(); f_1B43D20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ecx + ebx*8 + 0x2u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48481u; SPILL(); f_1B43CC0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ecx + ebx*8), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B484D9;
    goto L_1B48494;
L_1B48494:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4849Cu; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B484A7u; SPILL(); f_1B43CC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(esi);
    if (!f.zf) goto L_1B484C5;
    goto L_1B484B2;
L_1B484B2:
    esp -= 4; M32(esp) = 0x1B484B7u; SPILL(); f_1B43C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B484DD;
L_1B484C5:
    esp -= 4; M32(esp) = 0x1B484CAu; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B484DD;
L_1B484D9:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B484DD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B484E5u; SPILL(); f_1B43CC0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B48504;
    goto L_1B484EF;
L_1B484EF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B484F7u; SPILL(); f_1B43CC0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B48504:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4850Cu; SPILL(); f_1B43D20(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4852B;
    goto L_1B48516;
L_1B48516:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4851Eu; SPILL(); f_1B43D20(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B4852B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48536u; SPILL(); f_1B43460(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + ebx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B48541:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B48559;
    goto L_1B4854B;
L_1B4854B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B48559;
    goto L_1B48551;
L_1B48551:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48559u; SPILL(); f_1B46E00(c); RELOAD();
L_1B48559:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4855A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B48570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48570:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B48579u; SPILL(); f_1B456B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B485C2;
    goto L_1B48586;
L_1B48586:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1B48590;
L_1B48590:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B485ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B485B4u; SPILL(); f_1B45780(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B48590;
    goto L_1B485C1;
L_1B485C1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B485C2:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_1B45600(c); return; }
}

void f_1B485D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B485D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B485D9u; SPILL(); f_1B45B20(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B48622;
    goto L_1B485E6;
L_1B485E6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1B485F0;
L_1B485F0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4860Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B48614u; SPILL(); f_1B45BF0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B485F0;
    goto L_1B48621;
L_1B48621:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B48622:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_1B45A70(c); return; }
}

void f_1B48630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48630:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B48639u; SPILL(); f_1B45F90(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B48682;
    goto L_1B48646;
L_1B48646:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1B48650;
L_1B48650:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4866Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B48674u; SPILL(); f_1B46060(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B48650;
    goto L_1B48681;
L_1B48681:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B48682:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_1B45EE0(c); return; }
}

void f_1B48690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48690:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4869Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B486AF;
    goto L_1B486A5;
L_1B486A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B486ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
L_1B486AF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B486C0;
    goto L_1B486B6;
L_1B486B6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B486BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
L_1B486C0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B486D1;
    goto L_1B486C7;
L_1B486C7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B486CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
L_1B486D1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B486E2;
    goto L_1B486D8;
L_1B486D8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B486DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edi));
L_1B486E2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B486F3;
    goto L_1B486E9;
L_1B486E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B486F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(edi));
L_1B486F3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B48704;
    goto L_1B486FA;
L_1B486FA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48701u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edi));
L_1B48704:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B4871B;
    goto L_1B4870E;
L_1B4870E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48715u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(edi));
L_1B4871B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B48732;
    goto L_1B48725;
L_1B48725:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4872Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(edi));
L_1B48732:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x88u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B48749;
    goto L_1B4873C;
L_1B4873C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48743u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(edi));
L_1B48749:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B4875A;
    goto L_1B48750;
L_1B48750:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48757u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(edi));
L_1B4875A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48765u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B4877C;
    goto L_1B4876F;
L_1B4876F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48776u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(edi));
L_1B4877C:
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48784u; SPILL(); f_1B456B0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B487B9;
    goto L_1B4878F;
L_1B4878F:
L_1B48790:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B487A2u; SPILL(); f_1B2F950(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1B487AEu; SPILL(); f_1B45780(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48790;
    goto L_1B487B9;
L_1B487B9:
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1B487C1u; SPILL(); f_1B48570(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0x1B487C9u; SPILL(); f_1B45B20(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B487FD;
    goto L_1B487D4;
L_1B487D4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B487E6u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0x1B487F2u; SPILL(); f_1B45BF0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B487D4;
    goto L_1B487FD;
L_1B487FD:
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0x1B48805u; SPILL(); f_1B485D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { SPILL(); f_1B48630(c); return; }
}

void f_1B48810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x290u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4882Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48832u; SPILL(); f_1B456B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B48887;
    goto L_1B4883D;
L_1B4883D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B48840:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B4885D;
    goto L_1B48846;
L_1B48846:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48859u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B48873;
    goto L_1B4885D;
L_1B4885D:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48873u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B48873:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B4887Cu; SPILL(); f_1B45780(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48840;
    goto L_1B48887;
L_1B48887:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B48890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48890:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x1B4889Cu; SPILL(); f_1B456B0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B488F4;
    goto L_1B488A7;
L_1B488A7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B488A8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B488BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B488DF;
    goto L_1B488BF;
L_1B488BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B488D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B488DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B488DF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x1B488E8u; SPILL(); f_1B45780(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B488A8;
    goto L_1B488F3;
L_1B488F3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B488F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B48900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48900:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x1B4890Du; SPILL(); f_1B456B0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B48963;
    goto L_1B48918;
L_1B48918:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4892Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B4894F;
    goto L_1B4892F;
L_1B4892F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48942u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4894Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B4894F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x1B48958u; SPILL(); f_1B45780(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48918;
    goto L_1B48963;
L_1B48963:
    (void)sub32(TL32((uint32_t)(ebx + 0x78u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B48991;
    goto L_1B48969;
L_1B48969:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48982u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48991u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B48991:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B48900u: goto L_1B48900; case 0x1B48918u: goto L_1B48918; case 0x1B4892Fu: goto L_1B4892F; case 0x1B4894Fu: goto L_1B4894F; case 0x1B48963u: goto L_1B48963; case 0x1B48969u: goto L_1B48969; case 0x1B48991u: goto L_1B48991; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B489A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B489A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B489ADu; SPILL(); f_1B456B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B489E3;
    goto L_1B489B8;
L_1B489B8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B489CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B489D8u; SPILL(); f_1B45780(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B489B8;
    goto L_1B489E3;
L_1B489E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B489F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B489F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA11F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48A18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48A24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AC38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48A3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B48A86;
    goto L_1B48A43;
L_1B48A43:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x1B48A4Cu; SPILL(); f_1B456B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B48A85;
    goto L_1B48A57;
L_1B48A57:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B48A6Eu; SPILL(); f_1B436D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x1B48A7Au; SPILL(); f_1B45780(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48A57;
    goto L_1B48A85;
L_1B48A85:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B48A86:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B48A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48AAAu; SPILL(); f_1B34B00(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B48B52;
    goto L_1B48AB7;
L_1B48AB7:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48ABFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B48AD7;
    goto L_1B48AC3;
L_1B48AC3:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B48AD2u; SPILL(); f_1B45DE0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_1B48ADC;
L_1B48AD7:
    eax = (uint32_t)((uint32_t)0xFFFFu);
L_1B48ADC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    esi = (uint32_t)(ebx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B48B26;
    goto L_1B48AE9;
L_1B48AE9:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1B48B26;
    goto L_1B48AEE;
L_1B48AEE:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_1B48B26;
    goto L_1B48AF4;
L_1B48AF4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B48AFAu; SPILL(); f_1B43ED0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B48B26;
    goto L_1B48B04;
L_1B48B04:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48B26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B48B26:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48B35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B48B50;
    goto L_1B48B3A;
L_1B48B3A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48B46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B48B50:
    eax = (uint32_t)(edi);
L_1B48B52:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B48B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48B60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48B6Du; SPILL(); f_1B456B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B48BA2;
    goto L_1B48B78;
L_1B48B78:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48B8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48B97u; SPILL(); f_1B45780(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48B78;
    goto L_1B48BA2;
L_1B48BA2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B48BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48BB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48BBDu; SPILL(); f_1B456B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B48BF2;
    goto L_1B48BC8;
L_1B48BC8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48BDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48BE7u; SPILL(); f_1B45780(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48BC8;
    goto L_1B48BF2;
L_1B48BF2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B48C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48C10u; SPILL(); f_1B456B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B48C4E;
    goto L_1B48C1B;
L_1B48C1B:
    goto L_1B48C20;
L_1B48C20:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48C3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48C43u; SPILL(); f_1B45780(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48C20;
    goto L_1B48C4E;
L_1B48C4E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B48C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48C60:
    esp += 4; SPILL(); return;
}

void f_1B48C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48C90u; SPILL(); f_1B456B0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub32(ebx, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B48D2A;
    goto L_1B48C9F;
L_1B48C9F:
L_1B48CA0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48CB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48CC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA127Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B48CCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFBu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48CE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B48D12;
    goto L_1B48CE7;
L_1B48CE7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEFBu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x1BA1270u);
    if (!f.zf) goto L_1B48CFA;
    goto L_1B48CF5;
L_1B48CF5:
    eax = (uint32_t)((uint32_t)0x1BA1268u);
L_1B48CFA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B48D03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1248u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B48D0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B48D12:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B48D1Bu; SPILL(); f_1B45780(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub32(ebx, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48CA0;
    goto L_1B48D2A;
L_1B48D2A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4Eu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_1B48DD4;
    goto L_1B48D37;
L_1B48D37:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA122Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B48D43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    esp -= 4; M32(esp) = 0x1B48D4Eu; SPILL(); f_1B45F90(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B48DD4;
    goto L_1B48D59;
L_1B48D59:
    esp = (uint32_t)((uint32_t)(esp));
L_1B48D60:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1218u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B48D88u; SPILL(); f_1B732D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B48D95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B48DAB;
    goto L_1B48D99;
L_1B48D99:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B48DA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1B48DC0;
L_1B48DAB:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B48DBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B48DC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    esp -= 4; M32(esp) = 0x1B48DC9u; SPILL(); f_1B46060(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48D60;
    goto L_1B48DD4;
L_1B48DD4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B48DE1u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B48DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B48E16;
    goto L_1B48E00;
L_1B48E00:
    (void)sub16(TL16((uint32_t)(ebx + 0x16u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1B48E71;
    goto L_1B48E07;
L_1B48E07:
    edi = (uint32_t)((uint32_t)(ebx + 0x4u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B48E11u; SPILL(); f_1B456B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    goto L_1B48E44;
L_1B48E16:
    (void)sub16(TL16((uint32_t)(ebx + 0x16u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1B48E71;
    goto L_1B48E1D;
L_1B48E1D:
    eax = (uint32_t)(((uint16_t)esi));
    edi = (uint32_t)((uint32_t)(ebx + 0x4u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B48E71;
    goto L_1B48E27;
L_1B48E27:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1B48E71;
    goto L_1B48E2C;
L_1B48E2C:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(edi + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_1B48E71;
    goto L_1B48E32;
L_1B48E32:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B48E3Au; SPILL(); f_1B43AB0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B48E71;
    goto L_1B48E44;
L_1B48E44:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1B48E5Du; SPILL(); f_1B45780(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B48E7D;
    goto L_1B48E67;
L_1B48E67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B48E71:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1B48E7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B48E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48EBDu; SPILL(); f_1B43B70(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48EC4u; SPILL(); f_1B44080(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48ED7u; SPILL(); f_1B46250(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B48EF5;
    goto L_1B48EEA;
L_1B48EEA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_1B48EF5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B48F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48F2Du; SPILL(); f_1B43D80(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48F34u; SPILL(); f_1B44180(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B48F47u; SPILL(); f_1B46D80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B48F65;
    goto L_1B48F5A;
L_1B48F5A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_1B48F65:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B48F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B48F70:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1BA129Cu));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x14u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x16u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x18u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x1Au), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x1B3D300u);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (!f.zf) goto L_1B48FB5;
    goto L_1B48FB2;
L_1B48FB2:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_1B48FB5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x30u), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x32u), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x34u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(eax + 0x36u), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(eax + 0x20u)), ecx, &f);
    if (!f.zf) goto L_1B48FEC;
    goto L_1B48FE9;
L_1B48FE9:
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
L_1B48FEC:
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x4Cu), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4Eu), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x50u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(eax + 0x52u), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(eax + 0x3Cu)), ecx, &f);
    if (!f.zf) goto L_1B49023;
    goto L_1B49020;
L_1B49020:
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(edx));
L_1B49023:
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xA8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xA0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1B49070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B490B5;
    goto L_1B4907E;
L_1B4907E:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1B49083:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B49083;
    goto L_1B4908A;
L_1B4908A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4909Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B490B5;
    goto L_1B490A1;
L_1B490A1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
L_1B490A8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1B490A8;
    goto L_1B490B2;
L_1B490B2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1B490B7;
L_1B490B5:
    eax = (uint32_t)(logic32(0, &f));
L_1B490B7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B490C9u; SPILL(); f_1B48E90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B490D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B490D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B49115;
    goto L_1B490DE;
L_1B490DE:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1B490E3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B490E3;
    goto L_1B490EA;
L_1B490EA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B490FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49115;
    goto L_1B49101;
L_1B49101:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
L_1B49108:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1B49108;
    goto L_1B49112;
L_1B49112:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1B49117;
L_1B49115:
    eax = (uint32_t)(logic32(0, &f));
L_1B49117:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B49129u; SPILL(); f_1B48F00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B49130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    edi = (uint32_t)(((uint16_t)ebx));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B49156u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B49188;
    goto L_1B49160;
L_1B49160:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B49168u; SPILL(); f_1B482B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(ecx + edi*8), (uint16_t)(((uint16_t)ebx)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + edi*8 + 0x2u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)ecx), &f)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ebx)));
L_1B49188:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B49190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B491B8u; SPILL(); f_1B34B50(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B491CA;
    goto L_1B491C4;
L_1B491C4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_1B491CA:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B491D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B491DFu; SPILL(); f_1B49070(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B491ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_1B49200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B4935B;
    goto L_1B49222;
L_1B49222:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B4935B;
    goto L_1B4922B;
L_1B4922B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4923Eu; SPILL(); f_1B2F740(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4925Eu; SPILL(); f_1B45500(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B49284;
    goto L_1B49268;
L_1B49268:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4927Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B49284:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1B4929Fu; SPILL(); f_1B45970(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B492D1;
    goto L_1B492A9;
L_1B492A9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B492BEu; SPILL(); f_1B49200(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B492CBu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B492D1:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x1BA1338u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B492E2u; SPILL(); f_1B73000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49346;
    goto L_1B492E9;
L_1B492E9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B492EFu; SPILL(); f_1B83F3C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B49346;
    goto L_1B492F6;
L_1B492F6:
    (void)sub32(eax, TL32((uint32_t)(0x1BFC47Cu)), &f);
    if ((f.sf == f.of)) goto L_1B49346;
    goto L_1B492FE;
L_1B492FE:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFC468u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49346;
    goto L_1B4930B;
L_1B4930B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AE44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49317u; SPILL(); f_1B31DE0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B49331u; SPILL(); f_1B49070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B49340u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B49346:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B49355u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B4935B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B49369u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B49370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B49429;
    goto L_1B49396;
L_1B49396:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B49429;
    goto L_1B4939E;
L_1B4939E:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B493B0u; SPILL(); f_1B2F740(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B493E6;
    goto L_1B493B7;
L_1B493B7:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B493CCu; SPILL(); f_1B45970(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B493E6;
    goto L_1B493D9;
L_1B493D9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B493E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B493E6:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_1B493F0;
L_1B493F0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B493F0;
    goto L_1B493F7;
L_1B493F7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49402u; SPILL(); f_1B38A30(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B49410u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    esp -= 4; M32(esp) = 0x1B49429u; SPILL(); f_1B490D0(c); RELOAD();
L_1B49429:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B49436u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B49440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B494BF;
    goto L_1B4945D;
L_1B4945D:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4946Fu; SPILL(); f_1B2F740(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49490;
    goto L_1B49476;
L_1B49476:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B4948Bu; SPILL(); f_1B45970(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_1B49495;
L_1B49490:
    eax = (uint32_t)((uint32_t)0xFFFFu);
L_1B49495:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B494BE;
    goto L_1B494A1;
L_1B494A1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B494B2u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    esp -= 4; M32(esp) = 0x1B494BEu; SPILL(); f_1B49130(c); RELOAD();
L_1B494BE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B494BF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B494CAu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B494D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B494D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B494E0u; SPILL(); f_1B49200(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B49514;
    goto L_1B494E4;
L_1B494E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B494F4u; SPILL(); f_1B48A90(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B49514;
    goto L_1B494FD;
L_1B494FD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B49509u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x1B49512u; SPILL(); f_1B49070(c); RELOAD();
    eax = (uint32_t)(esi);
L_1B49514:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B49520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4952Cu; SPILL(); f_1B49200(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B49540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B49596;
    goto L_1B4954F;
L_1B4954F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49555u; SPILL(); f_1B49200(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B49596;
    goto L_1B4955B;
L_1B4955B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4957Du; SPILL(); f_1B335D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4958Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_1B49596:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B495B8u; SPILL(); f_1B34BA0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B495CB;
    goto L_1B495C4;
L_1B495C4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_1B495CB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0x24u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B495D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x1B495E0u; SPILL(); f_1B49070(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B495EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_1B49600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B49615u; SPILL(); f_1B456B0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub32(ebx, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B496BB;
    goto L_1B49624;
L_1B49624:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B49625:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4962Du; SPILL(); f_1B45780(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi*8 + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4964Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B496AB;
    goto L_1B49650;
L_1B49650:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49660u; SPILL(); f_1B2F950(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B49679u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B496AB;
    goto L_1B49683;
L_1B49683:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4968Bu; SPILL(); f_1B47FF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS16((uint32_t)(ecx + esi*8), (uint16_t)(((uint16_t)ebx)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS16((uint32_t)(edx + esi*8 + 0x2u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(edi + 0x12u)), ((uint16_t)ecx), &f)));
    TS16((uint32_t)(edi + 0x14u), (uint16_t)(((uint16_t)ebx)));
L_1B496AB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B49625;
    goto L_1B496BA;
L_1B496BA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B496BB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B496D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B496D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x4u));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B496E6u; SPILL(); f_1B456B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B49782;
    goto L_1B496F5;
L_1B496F5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xCu)), edx, &f);
    if (f.zf) goto L_1B49722;
    goto L_1B49706;
L_1B49706:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4970Eu; SPILL(); f_1B45780(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B496F5;
    goto L_1B49719;
L_1B49719:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B49722:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(((uint16_t)esi));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx*8 + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49737u; SPILL(); f_1B2F950(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B49750u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B49782;
    goto L_1B4975A;
L_1B4975A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B49762u; SPILL(); f_1B47FF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS16((uint32_t)(ecx + ebx*8), (uint16_t)(((uint16_t)esi)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS16((uint32_t)(edx + ebx*8 + 0x2u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(edi + 0x12u)), ((uint16_t)ecx), &f)));
    TS16((uint32_t)(edi + 0x14u), (uint16_t)(((uint16_t)esi)));
L_1B49782:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B49790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49790:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1368u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4979Du; SPILL(); f_1B49200(c); RELOAD();
    { uint32_t v_ = 0x1BA1358u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B497AFu; SPILL(); f_1B49200(c); RELOAD();
    { uint32_t v_ = 0x1BA1344u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B497C1u; SPILL(); f_1B49200(c); RELOAD();
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B497D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B497D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x258u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA8u));
    esp -= 4; M32(esp) = 0x1B497FEu; SPILL(); f_1B74780(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4981Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B49859;
    goto L_1B49823;
L_1B49823:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDB0u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B49846;
    goto L_1B4982C;
L_1B4982C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49846;
    goto L_1B49836;
L_1B49836:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B49846u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B49846:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B49853u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B49859:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B49860;
L_1B49860:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA8u));
    esp -= 4; M32(esp) = 0x1B4986Bu; SPILL(); f_1B74030(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA8u));
    esp -= 4; M32(esp) = 0x1B49876u; SPILL(); f_1B74AB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B49860;
    goto L_1B4987A;
L_1B4987A:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA8u));
    esp -= 4; M32(esp) = 0x1B49891u; SPILL(); f_1B743F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B498A0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B498A0;
    goto L_1B498A7;
L_1B498A7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1B49B43;
    goto L_1B498B1;
L_1B498B1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B498D6;
    goto L_1B498B5;
L_1B498B5:
    edx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + esi + 0xFFFFFEF7u)));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B498C4u; SPILL(); f_1B84B1F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B498D6;
    goto L_1B498CB;
L_1B498CB:
    M8((uint32_t)(ebp + esi + 0xFFFFFEF8u)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B498B5;
    goto L_1B498D6;
L_1B498D6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFEF8u)));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B49937;
    goto L_1B498E8;
L_1B498E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B498F1u; SPILL(); f_1B84910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49937;
    goto L_1B498F8;
L_1B498F8:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49900u; SPILL(); f_1B83F3C(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFEF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B49937;
    goto L_1B4990F;
L_1B4990F:
L_1B49910:
    edi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49919u; SPILL(); f_1B84910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B4992F;
    goto L_1B49920;
L_1B49920:
    (void)sub32(edi, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1B49937;
    goto L_1B49925;
L_1B49925:
    (void)sub32(edi, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4992F;
    goto L_1B4992A;
L_1B4992A:
    (void)sub32(edi, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_1B49937;
    goto L_1B4992F;
L_1B4992F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B49910;
    goto L_1B49937;
L_1B49937:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4993Du; SPILL(); f_1B72E60(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B49970;
    goto L_1B49946;
L_1B49946:
    edx = (uint32_t)((uint32_t)(eax + esi + 0xFFFFFFFBu));
    { uint32_t v_ = 0x1B9F044u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49955u; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B49970;
    goto L_1B4995C;
L_1B4995C:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4996Eu; SPILL(); f_1B732A0(c); RELOAD();
    goto L_1B49982;
L_1B49970:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49982u; SPILL(); f_1B73540(c); RELOAD();
L_1B49982:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49991u; SPILL(); f_1B72F40(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4999Fu; SPILL(); f_1B73680(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(ecx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3Cu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B499C5u; SPILL(); f_1B45DE0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B49A46;
    goto L_1B499CE;
L_1B499CE:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1B49A46;
    goto L_1B499D3;
L_1B499D3:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_1B49A46;
    goto L_1B499D9;
L_1B499D9:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11324u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B49A0F;
    goto L_1B499E2;
L_1B499E2:
    TS32((uint32_t)(0x1C11324u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11324u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ecx)));
L_1B49A0F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B49A23;
    goto L_1B49A19;
L_1B49A19:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B49A28;
L_1B49A23:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B49A28:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B49A46;
    goto L_1B49A32;
L_1B49A32:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)(ebx));
    goto L_1B49860;
L_1B49A46:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1B49A50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B49A50;
    goto L_1B49A57;
L_1B49A57:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B49A6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49A8C;
    goto L_1B49A6E;
L_1B49A6E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    edi = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B49A80:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(edi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1B49A80;
    goto L_1B49A8A;
L_1B49A8A:
    goto L_1B49A8E;
L_1B49A8C:
    eax = (uint32_t)(logic32(0, &f));
L_1B49A8E:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF3u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B49AB6u; SPILL(); f_1B43F90(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B49ABDu; SPILL(); f_1B44280(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDECu)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B49B0E;
    goto L_1B49AF1;
L_1B49AF1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDF3u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B49B07;
    goto L_1B49B01;
L_1B49B01:
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)ecx)));
    goto L_1B49B12;
L_1B49B07:
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    goto L_1B49B12;
L_1B49B0E:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ecx)));
L_1B49B12:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B49B1Au; SPILL(); f_1B478B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    edi = (uint32_t)((uint32_t)(ecx + edi + 0x8u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B49860;
    goto L_1B49B2D;
L_1B49B2D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    goto L_1B49860;
L_1B49B43:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDB0u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_1B49B68;
    goto L_1B49B4E;
L_1B49B4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49B68;
    goto L_1B49B58;
L_1B49B58:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B49B68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B49B68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B49B75u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B49B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B49BA9u; SPILL(); f_1B45F90(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B49BF0;
    goto L_1B49BB4;
L_1B49BB4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B49BC8u; SPILL(); f_1B49200(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49BDC;
    goto L_1B49BCC;
L_1B49BCC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B49BDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B49BDC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    esp -= 4; M32(esp) = 0x1B49BE5u; SPILL(); f_1B46060(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B49BB4;
    goto L_1B49BF0;
L_1B49BF0:
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    esp -= 4; M32(esp) = 0x1B49BF8u; SPILL(); f_1B48630(c); RELOAD();
    { uint32_t v_ = 0x1BA138Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B49C04u; SPILL(); f_1B497D0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B49C12u; SPILL(); f_1B497D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x198u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B49C22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B49C60;
    goto L_1B49C26;
L_1B49C26:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49C2Cu; SPILL(); f_1B72E60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B49C37;
    goto L_1B49C34;
L_1B49C34:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
L_1B49C37:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA137Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B49C4Fu; SPILL(); f_1B732D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B49C60u; SPILL(); f_1B497D0(c); RELOAD();
L_1B49C60:
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    esp -= 4; M32(esp) = 0x1B49C68u; SPILL(); f_1B45F90(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub32(ebx, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1B49CBC;
    goto L_1B49C73;
L_1B49C73:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    edi = (uint32_t)(((uint16_t)ebx));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B49C87u; SPILL(); f_1B49200(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B49CA8;
    goto L_1B49C8B;
L_1B49C8B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + edi*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B49CA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B49CA8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    esp -= 4; M32(esp) = 0x1B49CB1u; SPILL(); f_1B46060(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub32(ebx, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1B49C73;
    goto L_1B49CBC;
L_1B49CBC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B49CC9u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B49CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xAu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1B49D38;
    goto L_1B49CE4;
L_1B49CE4:
    (void)logic32((uint32_t)(eax & (uint32_t)0x3FFu), &f);
    if (!f.zf) goto L_1B49D26;
    goto L_1B49CEB;
L_1B49CEB:
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_1B49D0C;
    goto L_1B49CF2;
L_1B49CF2:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9E6F8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1BA13A4u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B49D0C:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1BA13A4u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B49D26:
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1B49D38;
    goto L_1B49D2B;
L_1B49D2B:
    (void)logic32((uint32_t)(eax & (uint32_t)0x3FFu), &f);
    if (f.zf) goto L_1B49D38;
    goto L_1B49D32;
L_1B49D32:
    fpush(c, 0.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B49D38:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_1B49D89;
    goto L_1B49D3D;
L_1B49D3D:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3FFu), &f));
    if (f.zf) goto L_1B49D89;
    goto L_1B49D47;
L_1B49D47:
    edx = (uint32_t)(ecx);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x1B9EF08u));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_1B49D69;
    goto L_1B49D5F;
L_1B49D5F:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9E6F8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1B49D71;
L_1B49D69:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1B49D71:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1BA13A8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B49D89:
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xAu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)((uint32_t)0x0u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x70u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0xDu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B49DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    fpush(c, 0.0);
    if ((!f.cf && !f.zf)) goto L_1B49DFB;
    goto L_1B49DEB;
L_1B49DEB:
    { double v_ = ST(1); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B49DFB;
    goto L_1B49DF5;
L_1B49DF5:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B49E05;
L_1B49DFB:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B49E05;
    goto L_1B49E01;
L_1B49E01:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B49E05:
    M16((uint32_t)(ebp + 0xAu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xAu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(ebp + 0xAu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(0) = ST(0) * ST(2);
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1B49E3C;
    goto L_1B49E2C;
L_1B49E2C:
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(2) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B49E3C;
    goto L_1B49E36;
L_1B49E36:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B49E44;
L_1B49E3C:
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B49E44;
    goto L_1B49E40;
L_1B49E40:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B49E44:
    M16((uint32_t)(ebp + 0xAu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xAu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)edx));
    c->fpu_cw = M16((uint32_t)(ebp + 0xAu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    ST(0) = ST(0) * ST(2);
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1B49E7B;
    goto L_1B49E6B;
L_1B49E6B:
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(2) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B49E7B;
    goto L_1B49E75;
L_1B49E75:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B49E83;
L_1B49E7B:
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B49E83;
    goto L_1B49E7F;
L_1B49E7F:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B49E83:
    M16((uint32_t)(ebp + 0xAu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xAu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(ebp + 0xAu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    ST(0) = ST(0) * ST(2);
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1B49EDD;
    goto L_1B49EAA;
L_1B49EAA:
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(2) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B49EDD;
    goto L_1B49EB4;
L_1B49EB4:
    ST(0) = ST(0); fpop(c);
L_1B49EB6:
    ST(1) = ST(0); fpop(c);
L_1B49EB8:
    M16((uint32_t)(ebp + 0xAu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xAu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xAu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B49EDD:
    ST(1) = ST(0); fpop(c);
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B49EB6;
    goto L_1B49EE3;
L_1B49EE3:
    ST(0) = ST(0); fpop(c);
    goto L_1B49EB8;
}

void f_1B49EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B49EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(((uint16_t)edx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xBu, &f));
    ebx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ebx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x3u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)eax)), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)edx)), &f));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xBu, &f));
    ebx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)eax)), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    TS8((uint32_t)(esi + 0x3u), (uint8_t)((uint8_t)0xFFu));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x3u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)eax)), &f));
    eax = (uint32_t)(edx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)edx)), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint16_t)edx), &f);
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)((uint8_t)0xFFu));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    if ((f.cf || f.zf)) goto L_1B4A086;
    goto L_1B49FB9;
L_1B49FB9:
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0xFFu));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0xFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4A086:
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebx + 0x1u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS16((uint32_t)(eax + 0x1u), (uint16_t)((uint16_t)0xFFu));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4A0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A0E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (!f.zf) goto L_1B4A218;
    goto L_1B4A108;
L_1B4A108:
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ebx, &f);
    if (!f.zf) goto L_1B4A218;
    goto L_1B4A111;
L_1B4A111:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0xBu, &f);
    if (!f.zf) goto L_1B4A218;
    goto L_1B4A11B;
L_1B4A11B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x1Cu);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4A13Fu; SPILL(); f_1B510E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4A155u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B4A166u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x1Cu);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ebx);
    (void)sub8(M8((uint32_t)(ebp + 0x28u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B4A187;
    goto L_1B4A17E;
L_1B4A17E:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x11u);
    goto L_1B4A196;
L_1B4A187:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x25u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0xEu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
L_1B4A196:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4A19Fu; SPILL(); f_1B510E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
    (void)sub8(M8((uint32_t)(ebp + 0x28u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B4A1D9;
    goto L_1B4A1B2;
L_1B4A1B2:
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x30u);
    MF64((uint32_t)(ebp + 0xFFFFFFD4u)) = ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x1u);
    MF64((uint32_t)(ebp + 0xFFFFFFDCu)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    fpush(c, 0.0);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    MF64((uint32_t)(ebp + 0xFFFFFFE4u)) = ST(0); fpop(c);
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
L_1B4A1D9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4A1EAu; SPILL(); f_1B511A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4A202u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(esi, ebx, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4A214u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4A218:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4A225u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4A230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B4A416;
    goto L_1B4A25F;
L_1B4A25F:
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B4A416;
    goto L_1B4A269;
L_1B4A269:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF18u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4A27Au; SPILL(); f_1B833D0(c); RELOAD();
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4A287u; SPILL(); f_1B833D0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA13C8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA13C4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF3u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA13C0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4A2D8;
    goto L_1B4A2BC;
L_1B4A2BC:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B4A428u)); goto L_dispatch; }
L_1B4A2C3:
    ebx = (uint32_t)((uint32_t)0x2u);
    goto L_1B4A2DA;
L_1B4A2CA:
    ebx = (uint32_t)((uint32_t)0x100u);
    goto L_1B4A2DA;
L_1B4A2D1:
    ebx = (uint32_t)((uint32_t)0x200u);
    goto L_1B4A2DA;
L_1B4A2D8:
    ebx = (uint32_t)(logic32(0, &f));
L_1B4A2DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)((uint32_t)0x6Cu);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)((uint32_t)0x1806u);
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4A30Bu; SPILL(); f_1B50040(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4A403;
    goto L_1B4A33A;
L_1B4A33A:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1B4A45Cu)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4A448u)); goto L_dispatch; }
L_1B4A348:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)((uint32_t)0x41u);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    goto L_1B4A3A0;
L_1B4A35A:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)((uint32_t)0x41u);
L_1B4A364:
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)((uint32_t)0xFF0000u);
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0xFFu);
    goto L_1B4A3B4;
L_1B4A380:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)((uint32_t)0x40u);
    goto L_1B4A364;
L_1B4A38C:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)((uint32_t)0x18u);
L_1B4A3A0:
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0xFF0000u);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)((uint32_t)0xFFu);
L_1B4A3B4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF18u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)((uint32_t)0xFF000000u);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)((uint32_t)0xFF00u);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0x6Cu);
    esp -= 4; M32(esp) = 0x1B4A3EDu; SPILL(); f_1B516F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4A3FFu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4A403:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4A412u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4A416:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp -= 4; M32(esp) = 0x1B4A422u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4A230u: goto L_1B4A230; case 0x1B4A25Fu: goto L_1B4A25F; case 0x1B4A269u: goto L_1B4A269; case 0x1B4A2BCu: goto L_1B4A2BC; case 0x1B4A2C3u: goto L_1B4A2C3; case 0x1B4A2CAu: goto L_1B4A2CA; case 0x1B4A2D1u: goto L_1B4A2D1; case 0x1B4A2D8u: goto L_1B4A2D8; case 0x1B4A2DAu: goto L_1B4A2DA; case 0x1B4A33Au: goto L_1B4A33A; case 0x1B4A348u: goto L_1B4A348; case 0x1B4A35Au: goto L_1B4A35A; case 0x1B4A364u: goto L_1B4A364; case 0x1B4A380u: goto L_1B4A380; case 0x1B4A38Cu: goto L_1B4A38C; case 0x1B4A3A0u: goto L_1B4A3A0; case 0x1B4A3B4u: goto L_1B4A3B4; case 0x1B4A403u: goto L_1B4A403; case 0x1B4A416u: goto L_1B4A416; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4A426(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A426:
    edi = (uint32_t)(edi);
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0xA2CA01B4u));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    TS32((uint32_t)(edx + 0xA2D801B4u), (uint32_t)(shl32(TL32((uint32_t)(edx + 0xA2D801B4u)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0xA2D801B4u));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0xA2C301B4u));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0xA38C01B4u), (uint32_t)(eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS32((uint32_t)(0xA38001B4u), (uint32_t)(eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    esp = (uint32_t)(add32(esp, M32((uint32_t)(esp + esi*4 + 0x1040001u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x1B4A46Du);
    { SPILL(); rt_call(c, 0x1B4A46Eu); return; }
}

void f_1B4A45C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A45C:
    TS8((uint32_t)(ecx + eax), (uint8_t)(add8(TL8((uint32_t)(ecx + eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x1B4A46Du);
    { SPILL(); rt_call(c, 0x1B4A46Eu); return; }
}

void f_1B4A470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*8));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_1B4A5F8;
    goto L_1B4A48D;
L_1B4A48D:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA13CCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4A5AD;
    goto L_1B4A4AE;
L_1B4A4AE:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFE8u));
L_1B4A4B1:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x8u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xCu)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xAu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x10u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x18u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x12u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x1Cu)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x14u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x20u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x18u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x24u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1Au)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B4A4B1;
    goto L_1B4A5AD;
L_1B4A5AD:
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_1B4A5F8;
    goto L_1B4A5B1;
L_1B4A5B1:
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
L_1B4A5B4:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_1B4A5B4;
    goto L_1B4A5F8;
L_1B4A5F8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4A600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + ecx*4));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_1B4A69F;
    goto L_1B4A61B;
L_1B4A61B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(0x1BA13D0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9D748u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B4A643:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B4A654;
    goto L_1B4A651;
L_1B4A651:
    c->xmm[0] = c->xmm[1];
L_1B4A654:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS16((uint32_t)(ecx + 0xFFFFFFFCu), (uint16_t)(((uint16_t)eax)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B4A66D;
    goto L_1B4A66A;
L_1B4A66A:
    c->xmm[0] = c->xmm[1];
L_1B4A66D:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS16((uint32_t)(ecx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B4A685;
    goto L_1B4A682;
L_1B4A682:
    c->xmm[0] = c->xmm[1];
L_1B4A685:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x2u), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4A643;
    goto L_1B4A69E;
L_1B4A69E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4A69F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4A6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1B4A708;
    goto L_1B4A6C5;
L_1B4A6C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(edx + 0x2u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
L_1B4A6D4:
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), (uint8_t)0x7Fu, &f));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), (uint8_t)0x7Fu, &f));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), (uint8_t)0x7Fu, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), (uint8_t)0x7Fu, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1B4A6D4;
    goto L_1B4A707;
L_1B4A707:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4A708:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4A710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1B4A76B;
    goto L_1B4A725;
L_1B4A725:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(edx + 0x3u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    goto L_1B4A740;
L_1B4A740:
    ebx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), (uint8_t)0x7Fu, &f));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), (uint8_t)0x7Fu, &f));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ebx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_1B4A740;
    goto L_1B4A769;
L_1B4A769:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4A76B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4A770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x1Cu);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4A7ADu; SPILL(); f_1B510E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4A7C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B4A7D1u; SPILL(); f_1B83450(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1Cu);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x11u);
    esp -= 4; M32(esp) = 0x1B4A7F7u; SPILL(); f_1B510E0(c); RELOAD();
    fpush(c, 1.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFD4u)) = ST(0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFDCu)) = ST(0); fpop(c);
    fpush(c, 0.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    MF64((uint32_t)(ebp + 0xFFFFFFE4u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1B4A835u; SPILL(); f_1B511A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4A84Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4A858u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4A860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4A894;
    goto L_1B4A878;
L_1B4A878:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), (uint8_t)0x7Fu, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), (uint8_t)0x7Fu, &f));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4A878;
    goto L_1B4A894;
L_1B4A894:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4A8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_1B4A984;
    goto L_1B4A8B7;
L_1B4A8B7:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA13D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x2u));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B4A8D0:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFEu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x1BA13DCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)edx;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x1B4A928u; SPILL(); f_1B72290(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(0x1BA13D8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA13D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B4A8D0;
    goto L_1B4A982;
L_1B4A982:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4A984:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4A990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4A990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B4A9B8u; SPILL(); f_1B50040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x18u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B4A9D4;
    goto L_1B4A9C1;
L_1B4A9C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4A9D0u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4A9D4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B4A9E1u; SPILL(); f_1B50040(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4AB13;
    goto L_1B4A9F1;
L_1B4A9F1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    eax = (uint32_t)(neg32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edx);
    goto L_1B4AA46;
L_1B4AA40:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_1B4AA46:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    goto L_1B4AA60;
L_1B4AA60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AA6Eu; SPILL(); f_1B83450(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AA7Fu; SPILL(); f_1B83450(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AA90u; SPILL(); f_1B83450(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AAA1u; SPILL(); f_1B83450(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AAACu; SPILL(); f_1B83450(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AABAu; SPILL(); f_1B83450(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AACBu; SPILL(); f_1B83450(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AAD9u; SPILL(); f_1B83450(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFACu)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), ecx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF88u)), &f));
    if (!f.zf) goto L_1B4AA60;
    goto L_1B4AAF9;
L_1B4AAF9:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF90u)), &f));
    if (!f.zf) goto L_1B4AA40;
    goto L_1B4AB13;
L_1B4AB13:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4AB22u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4AB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4AB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AB4Bu; SPILL(); f_1B4A990(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B4AB63;
    goto L_1B4AB52;
L_1B4AB52:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AB5Bu; SPILL(); f_1B4A990(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4AB63:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4AB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4AB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AB8Cu; SPILL(); f_1B50040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x18u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B4ABAB;
    goto L_1B4AB95;
L_1B4AB95:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4ABA7u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4ABAB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4ABB1u; SPILL(); f_1B50040(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0x10u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B4ABC4;
    goto L_1B4ABC1;
L_1B4ABC1:
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(esi);
L_1B4ABC4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)M32((uint32_t)(ebp + 0x1Cu)); edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)sub32(ebx, eax, &f);
    if (!f.zf) goto L_1B4AC21;
    goto L_1B4ABDA;
L_1B4ABDA:
    eax = (uint32_t)((uint32_t)(esi + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B4ABE5u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4AC3D;
    goto L_1B4ABF1;
L_1B4ABF1:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B4ABF4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4ABFFu; SPILL(); f_1B83450(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AC07u; SPILL(); f_1B83450(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AC12u; SPILL(); f_1B83450(c); RELOAD();
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0x1Cu)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4ABF4;
    goto L_1B4AC1F;
L_1B4AC1F:
    goto L_1B4AC3D;
L_1B4AC21:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4AC3D;
    goto L_1B4AC25;
L_1B4AC25:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4AC28:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AC30u; SPILL(); f_1B83450(c); RELOAD();
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0x1Cu)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4AC28;
    goto L_1B4AC3D;
L_1B4AC3D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4AC4Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4AC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4AC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4AC8Bu; SPILL(); f_1B50040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x18u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B4ACA7;
    goto L_1B4AC94;
L_1B4AC94:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4ACA3u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4ACA7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4ACADu; SPILL(); f_1B50040(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B4ACC5;
    goto L_1B4ACC2;
L_1B4ACC2:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
L_1B4ACC5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_1B4AD49;
    goto L_1B4ACD5;
L_1B4ACD5:
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4AD8B;
    goto L_1B4ACE2;
L_1B4ACE2:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
L_1B4ACE5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, esi, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4AD28;
    goto L_1B4ACF2;
L_1B4ACF2:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
L_1B4ACF5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AD00u; SPILL(); f_1B83450(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AD08u; SPILL(); f_1B83450(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AD13u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    edi = (uint32_t)(sub32(edi, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    if (!f.zf) goto L_1B4ACF5;
    goto L_1B4AD1F;
L_1B4AD1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
L_1B4AD28:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B4ACE5;
    goto L_1B4AD36;
L_1B4AD36:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4AD45u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4AD49:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4AD8B;
    goto L_1B4AD4D;
L_1B4AD4D:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
L_1B4AD50:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, esi, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4AD7D;
    goto L_1B4AD5D;
L_1B4AD5D:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
L_1B4AD60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4AD68u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    edi = (uint32_t)(sub32(edi, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    if (!f.zf) goto L_1B4AD60;
    goto L_1B4AD74;
L_1B4AD74:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B4AD7D:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B4AD50;
    goto L_1B4AD8B;
L_1B4AD8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4AD9Au; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4ADA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4ADA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4ADBBu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4ADC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4ADC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1B4AE08;
    goto L_1B4ADD1;
L_1B4ADD1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x2u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
L_1B4ADE0:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1B4ADE0;
    goto L_1B4AE07;
L_1B4AE07:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4AE08:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4AE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4AE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4AE4D;
    goto L_1B4AE21;
L_1B4AE21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_1B4AE30;
L_1B4AE30:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4AE30;
    goto L_1B4AE4D;
L_1B4AE4D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4AE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4AE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4AE8D;
    goto L_1B4AE61;
L_1B4AE61:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_1B4AE70;
L_1B4AE70:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4AE70;
    goto L_1B4AE8D;
L_1B4AE8D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4AE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4AE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4AF02;
    goto L_1B4AEA1;
L_1B4AEA1:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA13E8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1BA13E4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x1BA13E0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)((uint32_t)(esp));
L_1B4AEC0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edx;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4AEC0;
    goto L_1B4AF02;
L_1B4AF02:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4AF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4AF10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, ecx, &f);
    if (!f.cf) goto L_1B4AF9A;
    goto L_1B4AF20;
L_1B4AF20:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA13E4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1BA13E8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x1BA13E0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1B4AF50;
L_1B4AF50:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edx;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B4AF50;
    goto L_1B4AF99;
L_1B4AF99:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4AF9A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4AFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4AFA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4AFC1;
    goto L_1B4AFB1;
L_1B4AFB1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B4AFB4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x3u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4AFB4;
    goto L_1B4AFC1;
L_1B4AFC1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4AFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4AFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_1B4B023;
    goto L_1B4AFE1;
L_1B4AFE1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B4AFF6:
    (void)sub8(TL8((uint32_t)(edx + 0x2u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1B4B006;
    goto L_1B4AFFB;
L_1B4AFFB:
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0xFFu));
    goto L_1B4B019;
L_1B4B006:
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
L_1B4B019:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B4AFF6;
    goto L_1B4B022;
L_1B4B022:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B023:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_1B4B081;
    goto L_1B4B041;
L_1B4B041:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B4B054:
    (void)sub8(TL8((uint32_t)(edx + 0x2u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1B4B064;
    goto L_1B4B059;
L_1B4B059:
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0xFFu));
    goto L_1B4B077;
L_1B4B064:
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
L_1B4B077:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B4B054;
    goto L_1B4B080;
L_1B4B080:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B081:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1B4B0D8;
    goto L_1B4B0A1;
L_1B4B0A1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
L_1B4B0B0:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1B4B0B0;
    goto L_1B4B0D7;
L_1B4B0D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4B0D8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B0E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1B4B128;
    goto L_1B4B0F1;
L_1B4B0F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
L_1B4B100:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1B4B100;
    goto L_1B4B127;
L_1B4B127:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4B128:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1B4B171;
    goto L_1B4B141;
L_1B4B141:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
L_1B4B150:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1B4B150;
    goto L_1B4B170;
L_1B4B170:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4B171:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + edx*4));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4B1E2;
    goto L_1B4B194;
L_1B4B194:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B4B1A0;
L_1B4B1A0:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    edi = (uint32_t)((uint32_t)0xFFF8u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edi)), &f));
    edi = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)edi)), &f));
    edi = (uint32_t)((uint32_t)0xFFFCu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edi)), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)edx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)edx), &f));
    edi = (uint32_t)(((uint8_t)ebx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)edx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)edi)), &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4B1A0;
    goto L_1B4B1E0;
L_1B4B1E0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B1E2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + edx*4));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4B24F;
    goto L_1B4B204;
L_1B4B204:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B4B210;
L_1B4B210:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    edi = (uint32_t)((uint32_t)0xFFF8u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edi)), &f));
    edi = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)edi)), &f));
    edi = (uint32_t)((uint32_t)0xFFF8u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edi)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)edx), &f));
    edi = (uint32_t)(((uint8_t)ebx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)edx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)edi)), &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4B210;
    goto L_1B4B24D;
L_1B4B24D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B24F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + eax*4));
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1B4B2D3;
    goto L_1B4B274;
L_1B4B274:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x3u));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B4B282:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edi = (uint32_t)((uint32_t)0xFFF8u);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)edi)), &f));
    edi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x5u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edi)), &f));
    edi = (uint32_t)((uint32_t)0xFFF8u);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)edi)), &f));
    edi = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)0xFF80u);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edi), (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edi)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)ecx), &f));
    edi = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)ecx), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edi)), &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B4B282;
    goto L_1B4B2D1;
L_1B4B2D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B2D3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + eax*4));
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1B4B34D;
    goto L_1B4B2F4;
L_1B4B2F4:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x3u));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B4B302:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edi = (uint32_t)((uint32_t)0xFFF0u);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)edi)), &f));
    edi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edi)), &f));
    edi = (uint32_t)((uint32_t)0xFFF0u);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)edi)), &f));
    edi = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)0xFFF0u);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edi), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edi)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x4u, &f));
    edi = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edi)), &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B4B302;
    goto L_1B4B34B;
L_1B4B34B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B34D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4B37A;
    goto L_1B4B361;
L_1B4B361:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B4B364:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4B364;
    goto L_1B4B37A;
L_1B4B37A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4B39Bu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B3A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4B3BBu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1B4B408;
    goto L_1B4B3D1;
L_1B4B3D1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x2u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
L_1B4B3E0:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1B4B3E0;
    goto L_1B4B407;
L_1B4B407:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4B408:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*2));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4B451;
    goto L_1B4B423;
L_1B4B423:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1B4B430:
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4B430;
    goto L_1B4B450;
L_1B4B450:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B451:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*2));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4B4A1;
    goto L_1B4B473;
L_1B4B473:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1B4B480:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4B480;
    goto L_1B4B4A0;
L_1B4B4A0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B4A1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B4B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4B4ED;
    goto L_1B4B4C1;
L_1B4B4C1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B4B4D0:
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4B4D0;
    goto L_1B4B4EC;
L_1B4B4EC:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B4ED:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*2));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4B529;
    goto L_1B4B501;
L_1B4B501:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
L_1B4B507:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4B507;
    goto L_1B4B529;
L_1B4B529:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B4B566;
    goto L_1B4B541;
L_1B4B541:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
L_1B4B547:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B4B547;
    goto L_1B4B566;
L_1B4B566:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + ecx*2));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_1B4B5DC;
    goto L_1B4B582;
L_1B4B582:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B4B5A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFEu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1B4B5BE;
    goto L_1B4B5A7;
L_1B4B5A7:
    (void)sub8(TL8((uint32_t)(esi + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1B4B5BE;
    goto L_1B4B5AC;
L_1B4B5AC:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B4B5BE;
    goto L_1B4B5B1;
L_1B4B5B1:
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)ebx)));
    goto L_1B4B5D1;
L_1B4B5BE:
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)((uint8_t)0xFFu));
L_1B4B5D1:
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4B5A0;
    goto L_1B4B5DA;
L_1B4B5DA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B5DC:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B5E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + ecx*2));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_1B4B64E;
    goto L_1B4B5F2;
L_1B4B5F2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4B610:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1B4B62B;
    goto L_1B4B614;
L_1B4B614:
    (void)sub8(TL8((uint32_t)(esi + 0xFFFFFFFFu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1B4B62B;
    goto L_1B4B619;
L_1B4B619:
    (void)sub8(TL8((uint32_t)(esi + 0xFFFFFFFEu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1B4B62B;
    goto L_1B4B61E;
L_1B4B61E:
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B4B643;
L_1B4B62B:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFEu)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)ebx)));
L_1B4B643:
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4B610;
    goto L_1B4B64C;
L_1B4B64C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B64E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1B4B698;
    goto L_1B4B661;
L_1B4B661:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x2u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
L_1B4B670:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1B4B670;
    goto L_1B4B697;
L_1B4B697:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4B698:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B6A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1B4B6E8;
    goto L_1B4B6B1;
L_1B4B6B1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
L_1B4B6C0:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1B4B6C0;
    goto L_1B4B6E7;
L_1B4B6E7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B4B6E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B6F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_1B4B731;
    goto L_1B4B701;
L_1B4B701:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B4B710:
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1B4B710;
    goto L_1B4B730;
L_1B4B730:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B731:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B4B7BD;
    goto L_1B4B756;
L_1B4B756:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_1B4B760:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL16((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(esi);
    esi = (uint32_t)(shr32(esi, (uint8_t)0xBu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(esi);
    ebx = (uint32_t)(edx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)edx)), &f));
    edx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS8((uint32_t)(edi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)((uint8_t)0xFFu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1B4B760;
    goto L_1B4B7BA;
L_1B4B7BA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B7BD:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + eax*2));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_1B4B836;
    goto L_1B4B7D4;
L_1B4B7D4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B4B7E0:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xAu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)ecx)), &f));
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(edx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0xFFu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_1B4B7E0;
    goto L_1B4B834;
L_1B4B834:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B836:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + eax*2));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_1B4B8C7;
    goto L_1B4B854;
L_1B4B854:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B4B860:
    edx = (uint32_t)(TL16((uint32_t)(edi)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xAu, &f));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)ecx)), &f));
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    TS8((uint32_t)(esi + 0xFFFFFFFDu), (uint8_t)(((uint8_t)edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    edx = (uint32_t)(ebx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)ebx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)ebx), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)ebx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)ebx)), &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), ((uint8_t)eax), &f));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1B4B860;
    goto L_1B4B8C5;
L_1B4B8C5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B8C7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B8D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B4B95A;
    goto L_1B4B8E7;
L_1B4B8E7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_1B4B8F0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL16((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    ebx = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x4u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)ecx)), &f));
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0xCu, &f));
    TS8((uint32_t)(edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS8((uint32_t)(edi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.cf) goto L_1B4B8F0;
    goto L_1B4B957;
L_1B4B957:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B95A:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*2));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_1B4B99D;
    goto L_1B4B971;
L_1B4B971:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B4B980:
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1B4B980;
    goto L_1B4B99C;
L_1B4B99C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4B99D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B9A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4B9BBu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4B9DBu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4B9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4B9E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_1B4BAB1;
    goto L_1B4B9F5;
L_1B4B9F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x4u));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B4BA10;
L_1B4BA10:
    esi = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFCu)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFF0u), &f));
    ebx = (uint32_t)((uint32_t)0xFF0u);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_1B4BA2D;
    goto L_1B4BA26;
L_1B4BA26:
    ebx = (uint32_t)((uint32_t)0xFFu);
    goto L_1B4BA32;
L_1B4BA2D:
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
L_1B4BA32:
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFEu)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFF0u), &f));
    ebx = (uint32_t)((uint32_t)0xFF0u);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_1B4BA52;
    goto L_1B4BA4B;
L_1B4BA4B:
    ebx = (uint32_t)((uint32_t)0xFFu);
    goto L_1B4BA57;
L_1B4BA52:
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
L_1B4BA57:
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL16((uint32_t)(edx)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFF0u), &f));
    ebx = (uint32_t)((uint32_t)0xFF0u);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_1B4BA76;
    goto L_1B4BA6F;
L_1B4BA6F:
    ebx = (uint32_t)((uint32_t)0xFFu);
    goto L_1B4BA7B;
L_1B4BA76:
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
L_1B4BA7B:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFF00u), &f));
    ebx = (uint32_t)((uint32_t)0xFF00u);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_1B4BA9A;
    goto L_1B4BA93;
L_1B4BA93:
    ebx = (uint32_t)((uint32_t)0xFFu);
    goto L_1B4BA9F;
L_1B4BA9A:
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
L_1B4BA9F:
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B4BA10;
    goto L_1B4BAAF;
L_1B4BAAF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4BAB1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4BAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4BAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xC0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4BB20:
    esi = (uint32_t)(logic32(0, &f));
L_1B4BB22:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFECu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFDCu)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4BB81;
    goto L_1B4BB3B;
L_1B4BB3B:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B4BBA8u)); goto L_dispatch; }
L_1B4BB42:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B4BB45:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    goto L_1B4BB7E;
L_1B4BB5D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_1B4BB45;
L_1B4BB62:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    goto L_1B4BB45;
L_1B4BB67:
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x2u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x3u)));
L_1B4BB7E:
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ecx)));
L_1B4BB81:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B4BB22;
    goto L_1B4BB8C;
L_1B4BB8C:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4BB20;
    goto L_1B4BB95;
L_1B4BB95:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4BBA2u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4BAC0u: goto L_1B4BAC0; case 0x1B4BB20u: goto L_1B4BB20; case 0x1B4BB22u: goto L_1B4BB22; case 0x1B4BB3Bu: goto L_1B4BB3B; case 0x1B4BB42u: goto L_1B4BB42; case 0x1B4BB45u: goto L_1B4BB45; case 0x1B4BB5Du: goto L_1B4BB5D; case 0x1B4BB62u: goto L_1B4BB62; case 0x1B4BB67u: goto L_1B4BB67; case 0x1B4BB7Eu: goto L_1B4BB7E; case 0x1B4BB81u: goto L_1B4BB81; case 0x1B4BB8Cu: goto L_1B4BB8C; case 0x1B4BB95u: goto L_1B4BB95; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4BBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4BBC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xC0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4BC20:
    esi = (uint32_t)(logic32(0, &f));
L_1B4BC22:
    ecx = (uint32_t)(TL8((uint32_t)(ebx + edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFECu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFDCu)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4BC55;
    goto L_1B4BC38;
L_1B4BC38:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B4BC7Cu)); goto L_dispatch; }
L_1B4BC3F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_1B4BC51;
L_1B4BC44:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_1B4BC51;
L_1B4BC49:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    goto L_1B4BC51;
L_1B4BC4E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
L_1B4BC51:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_1B4BC55:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B4BC22;
    goto L_1B4BC60;
L_1B4BC60:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4BC20;
    goto L_1B4BC69;
L_1B4BC69:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4BC76u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4BBC0u: goto L_1B4BBC0; case 0x1B4BC20u: goto L_1B4BC20; case 0x1B4BC22u: goto L_1B4BC22; case 0x1B4BC38u: goto L_1B4BC38; case 0x1B4BC3Fu: goto L_1B4BC3F; case 0x1B4BC44u: goto L_1B4BC44; case 0x1B4BC49u: goto L_1B4BC49; case 0x1B4BC4Eu: goto L_1B4BC4E; case 0x1B4BC51u: goto L_1B4BC51; case 0x1B4BC55u: goto L_1B4BC55; case 0x1B4BC60u: goto L_1B4BC60; case 0x1B4BC69u: goto L_1B4BC69; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4BC7A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4BC7A:
    edi = (uint32_t)(edi);
    /* bcd aas */
    esp = (uint32_t)((uint32_t)0xBC4401B4u);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    ecx = (uint32_t)(dec32(ecx, &f));
    esp = (uint32_t)((uint32_t)0xBC4E01B4u);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    SPILL(); rt_int3(c, 0x1B4BC8Cu);
    { SPILL(); rt_call(c, 0x1B4BC8Du); return; }
}

void f_1B4BC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4BC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2 + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xC0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
L_1B4BCE6:
    esi = (uint32_t)(logic32(0, &f));
    goto L_1B4BCF0;
L_1B4BCF0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFECu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFDCu)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4BD43;
    goto L_1B4BD09;
L_1B4BD09:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B4BD68u)); goto L_dispatch; }
L_1B4BD10:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B4BD13:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ecx)));
    goto L_1B4BD43;
L_1B4BD27:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_1B4BD13;
L_1B4BD2C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    goto L_1B4BD13;
L_1B4BD31:
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x2u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
L_1B4BD43:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B4BCF0;
    goto L_1B4BD4E;
L_1B4BD4E:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4BCE6;
    goto L_1B4BD57;
L_1B4BD57:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4BD64u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4BC90u: goto L_1B4BC90; case 0x1B4BCE6u: goto L_1B4BCE6; case 0x1B4BCF0u: goto L_1B4BCF0; case 0x1B4BD09u: goto L_1B4BD09; case 0x1B4BD10u: goto L_1B4BD10; case 0x1B4BD13u: goto L_1B4BD13; case 0x1B4BD27u: goto L_1B4BD27; case 0x1B4BD2Cu: goto L_1B4BD2C; case 0x1B4BD31u: goto L_1B4BD31; case 0x1B4BD43u: goto L_1B4BD43; case 0x1B4BD4Eu: goto L_1B4BD4E; case 0x1B4BD57u: goto L_1B4BD57; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4BD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4BD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2 + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xC0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
L_1B4BDD6:
    esi = (uint32_t)(logic32(0, &f));
    goto L_1B4BDE0;
L_1B4BDE0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFECu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFDCu)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4BE33;
    goto L_1B4BDF9;
L_1B4BDF9:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B4BE58u)); goto L_dispatch; }
L_1B4BE00:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B4BE03:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_1B4BE33;
L_1B4BE17:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_1B4BE03;
L_1B4BE1C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    goto L_1B4BE03;
L_1B4BE21:
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x2u)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
L_1B4BE33:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B4BDE0;
    goto L_1B4BE3E;
L_1B4BE3E:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4BDD6;
    goto L_1B4BE47;
L_1B4BE47:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4BE54u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4BD80u: goto L_1B4BD80; case 0x1B4BDD6u: goto L_1B4BDD6; case 0x1B4BDE0u: goto L_1B4BDE0; case 0x1B4BDF9u: goto L_1B4BDF9; case 0x1B4BE00u: goto L_1B4BE00; case 0x1B4BE03u: goto L_1B4BE03; case 0x1B4BE17u: goto L_1B4BE17; case 0x1B4BE1Cu: goto L_1B4BE1C; case 0x1B4BE21u: goto L_1B4BE21; case 0x1B4BE33u: goto L_1B4BE33; case 0x1B4BE3Eu: goto L_1B4BE3E; case 0x1B4BE47u: goto L_1B4BE47; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4BE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4BE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xC0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B4BEC4:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4BED0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ebx + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + ecx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + ecx + 0xFFFFFFECu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4C006;
    goto L_1B4BEF0;
L_1B4BEF0:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B4C040u)); goto L_dispatch; }
L_1B4BEF7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xBu, &f));
    ebx = (uint32_t)((uint32_t)0x7FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x2u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xF81Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    goto L_1B4BFF4;
L_1B4BF3C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x2u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xBu, &f));
    ebx = (uint32_t)((uint32_t)0x7FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x2u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xF81Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    goto L_1B4BFF4;
L_1B4BF7E:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xBu, &f));
    ebx = (uint32_t)((uint32_t)0x7FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x2u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xF81Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    goto L_1B4BFF4;
L_1B4BFBA:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xBu, &f));
    ebx = (uint32_t)((uint32_t)0x7FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x2u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xF81Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
L_1B4BFF4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFE0u), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_1B4C006:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B4BED0;
    goto L_1B4C01B;
L_1B4C01B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4BEC4;
    goto L_1B4C02E;
L_1B4C02E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4C039u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4BE70u: goto L_1B4BE70; case 0x1B4BEC4u: goto L_1B4BEC4; case 0x1B4BED0u: goto L_1B4BED0; case 0x1B4BEF0u: goto L_1B4BEF0; case 0x1B4BEF7u: goto L_1B4BEF7; case 0x1B4BF3Cu: goto L_1B4BF3C; case 0x1B4BF7Eu: goto L_1B4BF7E; case 0x1B4BFBAu: goto L_1B4BFBA; case 0x1B4BFF4u: goto L_1B4BFF4; case 0x1B4C006u: goto L_1B4C006; case 0x1B4C01Bu: goto L_1B4C01B; case 0x1B4C02Eu: goto L_1B4C02E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4C050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4C050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xC0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B4C0A4:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4C0B0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ebx + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + ecx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + ecx + 0xFFFFFFECu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4C205;
    goto L_1B4C0D0;
L_1B4C0D0:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B4C23Cu)); goto L_dispatch; }
L_1B4C0D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)0x83FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B4C0F2:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xAu, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFC1Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFE0u), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x3u)));
    goto L_1B4C1EF;
L_1B4C132:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)0x83FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_1B4C0F2;
L_1B4C14F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x2u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xAu, &f));
    ebx = (uint32_t)((uint32_t)0x83FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFC1Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFE0u), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    goto L_1B4C1EF;
L_1B4C1A0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xAu, &f));
    ebx = (uint32_t)((uint32_t)0x83FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFC1Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFE0u), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
L_1B4C1EF:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x7u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0xFu, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
L_1B4C205:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B4C0B0;
    goto L_1B4C21A;
L_1B4C21A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4C0A4;
    goto L_1B4C22D;
L_1B4C22D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4C238u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4C050u: goto L_1B4C050; case 0x1B4C0A4u: goto L_1B4C0A4; case 0x1B4C0B0u: goto L_1B4C0B0; case 0x1B4C0D0u: goto L_1B4C0D0; case 0x1B4C0D7u: goto L_1B4C0D7; case 0x1B4C0F2u: goto L_1B4C0F2; case 0x1B4C132u: goto L_1B4C132; case 0x1B4C14Fu: goto L_1B4C14F; case 0x1B4C1A0u: goto L_1B4C1A0; case 0x1B4C1EFu: goto L_1B4C1EF; case 0x1B4C205u: goto L_1B4C205; case 0x1B4C21Au: goto L_1B4C21A; case 0x1B4C22Du: goto L_1B4C22D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4C250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4C250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xC0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B4C2A4:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4C2B0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ebx + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + ecx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + ecx + 0xFFFFFFECu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4C405;
    goto L_1B4C2D0;
L_1B4C2D0:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B4C43Cu)); goto L_dispatch; }
L_1B4C2D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)0xF0FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B4C2F2:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x4u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFF0Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x4u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFF0u), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x3u)));
    goto L_1B4C3EF;
L_1B4C332:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)0xF0FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_1B4C2F2;
L_1B4C34F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x2u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)0xF0FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x4u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFF0Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x4u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFF0u), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    goto L_1B4C3EF;
L_1B4C3A0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)0xF0FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x4u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFF0Fu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x4u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFF0u), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
L_1B4C3EF:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x4u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0xCu, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
L_1B4C405:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B4C2B0;
    goto L_1B4C41A;
L_1B4C41A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4C2A4;
    goto L_1B4C42D;
L_1B4C42D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4C438u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4C250u: goto L_1B4C250; case 0x1B4C2A4u: goto L_1B4C2A4; case 0x1B4C2B0u: goto L_1B4C2B0; case 0x1B4C2D0u: goto L_1B4C2D0; case 0x1B4C2D7u: goto L_1B4C2D7; case 0x1B4C2F2u: goto L_1B4C2F2; case 0x1B4C332u: goto L_1B4C332; case 0x1B4C34Fu: goto L_1B4C34F; case 0x1B4C3A0u: goto L_1B4C3A0; case 0x1B4C3EFu: goto L_1B4C3EF; case 0x1B4C405u: goto L_1B4C405; case 0x1B4C41Au: goto L_1B4C41A; case 0x1B4C42Du: goto L_1B4C42D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4C450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4C450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    TS16((uint32_t)(0x1C11448u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    TS16((uint32_t)(0x1C1144Au), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1B4C53B;
    goto L_1B4C47C;
L_1B4C47C:
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    ebx = (uint32_t)((uint32_t)(esi + eax*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1144Cu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ebx = (uint32_t)((uint32_t)(edx + esi*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1144Eu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(edx + ecx*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C11450u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ebx = (uint32_t)((uint32_t)(edx + esi*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C11452u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    ebx = (uint32_t)((uint32_t)(edx + ecx*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(0x1C11454u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C11456u), (uint16_t)(((uint16_t)eax)));
    goto L_1B4C5B0;
L_1B4C53B:
    edx = (uint32_t)((uint32_t)(esi + ecx*4));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1144Cu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(edx + esi*2));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1144Eu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(edx + ecx*2));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    TS16((uint32_t)(0x1C11450u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    TS16((uint32_t)(0x1C11452u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(0x1C11454u), (uint32_t)((uint32_t)0xFF0000u));
L_1B4C5B0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1143Au), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1143Bu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1143Cu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x7u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11438u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x1C1143Du), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    edx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1143Fu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(0x1C1143Eu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11439u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5u)));
    TS8((uint32_t)(0x1C113FBu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C113FFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1143Au)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    TS8((uint32_t)(0x1C11440u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11441u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11403u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1143Bu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11442u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11443u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11407u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1143Cu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11444u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1140Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1143Du)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11445u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11446u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(0x1C11447u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x1C1140Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1143Eu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    TS8((uint32_t)(0x1C11413u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1143Fu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    TS8((uint32_t)(0x1C11417u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11440u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    TS8((uint32_t)(0x1C1141Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11441u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    TS8((uint32_t)(0x1C1141Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11442u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    TS8((uint32_t)(0x1C11423u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11443u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(0x1C11427u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11444u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    TS8((uint32_t)(0x1C1142Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11445u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11448u)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(0x1C1142Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax*2 + 0x1C11448u)));
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax*2 + 0x1C11448u)));
    TS8((uint32_t)(0x1C11433u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x1C11437u), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)((uint32_t)(esi*4 + 0xFFFFFFF0u));
    eax = (uint32_t)((uint32_t)0x1C113FBu);
    ebx = (uint32_t)(logic32(0, &f));
L_1B4C7D0:
    edx = (uint32_t)((uint32_t)0x4u);
L_1B4C7D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_1B4C7F4;
    goto L_1B4C7DC;
L_1B4C7DC:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B4C7ED;
    goto L_1B4C7DF;
L_1B4C7DF:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    if (f.zf) goto L_1B4C7E9;
    goto L_1B4C7E4;
L_1B4C7E4:
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)ecx)));
    goto L_1B4C7FF;
L_1B4C7E9:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    goto L_1B4C7FF;
L_1B4C7ED:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    goto L_1B4C7FF;
L_1B4C7F4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)ecx)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)ebx)));
L_1B4C7FF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4C7D5;
    goto L_1B4C808;
L_1B4C808:
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub32(eax, (uint32_t)0x1C1143Bu, &f);
    if ((f.sf != f.of)) goto L_1B4C7D0;
    goto L_1B4C811;
L_1B4C811:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4C820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4C820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    TS16((uint32_t)(0x1C114A8u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    TS16((uint32_t)(0x1C114AAu), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1B4C90B;
    goto L_1B4C84C;
L_1B4C84C:
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    ebx = (uint32_t)((uint32_t)(esi + eax*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C114ACu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ebx = (uint32_t)((uint32_t)(edx + esi*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C114AEu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(edx + ecx*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C114B0u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ebx = (uint32_t)((uint32_t)(edx + esi*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C114B2u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    ebx = (uint32_t)((uint32_t)(edx + ecx*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(0x1C114B4u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C114B6u), (uint16_t)(((uint16_t)eax)));
    goto L_1B4C980;
L_1B4C90B:
    edx = (uint32_t)((uint32_t)(esi + ecx*4));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C114ACu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(edx + esi*2));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C114AEu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(edx + ecx*2));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    TS16((uint32_t)(0x1C114B0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    TS16((uint32_t)(0x1C114B2u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(0x1C114B4u), (uint32_t)((uint32_t)0xFF0000u));
L_1B4C980:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1149Au), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1149Bu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1149Cu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x7u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11498u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x1C1149Du), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    edx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1149Fu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(0x1C1149Eu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11499u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5u)));
    TS8((uint32_t)(0x1C1145Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1145Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1149Au)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    TS8((uint32_t)(0x1C114A0u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114A1u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11463u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1149Bu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114A2u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114A3u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11467u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1149Cu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C114A4u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1146Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1149Du)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C114A5u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114A6u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(0x1C114A7u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x1C1146Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1149Eu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    TS8((uint32_t)(0x1C11473u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1149Fu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    TS8((uint32_t)(0x1C11477u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114A0u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    TS8((uint32_t)(0x1C1147Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114A1u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    TS8((uint32_t)(0x1C1147Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114A2u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    TS8((uint32_t)(0x1C11483u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114A3u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(0x1C11487u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114A4u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    TS8((uint32_t)(0x1C1148Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114A5u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C114A8u)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(0x1C1148Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax*2 + 0x1C114A8u)));
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax*2 + 0x1C114A8u)));
    TS8((uint32_t)(0x1C11493u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x1C11497u), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)((uint32_t)(esi*4 + 0xFFFFFFF0u));
    eax = (uint32_t)((uint32_t)0x1C1145Bu);
    ebx = (uint32_t)(logic32(0, &f));
L_1B4CBA0:
    edx = (uint32_t)((uint32_t)0x4u);
L_1B4CBA5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_1B4CBC5;
    goto L_1B4CBAC;
L_1B4CBAC:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B4CBBE;
    goto L_1B4CBAF;
L_1B4CBAF:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    if (f.zf) goto L_1B4CBB9;
    goto L_1B4CBB4;
L_1B4CBB4:
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)ecx)));
    goto L_1B4CBD0;
L_1B4CBB9:
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)ecx)));
    goto L_1B4CBD0;
L_1B4CBBE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    goto L_1B4CBD0;
L_1B4CBC5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    TS16((uint32_t)(edi + 0x1u), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)ebx)));
L_1B4CBD0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4CBA5;
    goto L_1B4CBD9;
L_1B4CBD9:
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub32(eax, (uint32_t)0x1C1149Bu, &f);
    if ((f.sf != f.of)) goto L_1B4CBA0;
    goto L_1B4CBE2;
L_1B4CBE2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4CBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4CBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    TS16((uint32_t)(0x1C11508u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    TS16((uint32_t)(0x1C1150Au), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1B4CCDB;
    goto L_1B4CC1C;
L_1B4CC1C:
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    ebx = (uint32_t)((uint32_t)(esi + eax*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1150Cu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ebx = (uint32_t)((uint32_t)(edx + esi*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1150Eu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(edx + ecx*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C11510u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ebx = (uint32_t)((uint32_t)(edx + esi*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C11512u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    ebx = (uint32_t)((uint32_t)(edx + ecx*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(0x1C11514u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C11516u), (uint16_t)(((uint16_t)eax)));
    goto L_1B4CD50;
L_1B4CCDB:
    edx = (uint32_t)((uint32_t)(esi + ecx*4));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1150Cu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(edx + esi*2));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1150Eu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(edx + ecx*2));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    TS16((uint32_t)(0x1C11510u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    TS16((uint32_t)(0x1C11512u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(0x1C11514u), (uint32_t)((uint32_t)0xFF0000u));
L_1B4CD50:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114FAu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114FBu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114FCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x7u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114F8u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x1C114FDu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    edx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114FFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(0x1C114FEu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114F9u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5u)));
    TS8((uint32_t)(0x1C114BBu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114BFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114FAu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    TS8((uint32_t)(0x1C11500u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11501u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C114C3u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114FBu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11502u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11503u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C114C7u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114FCu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11504u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C114CBu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114FDu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11505u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11506u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(0x1C11507u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x1C114CFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114FEu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    TS8((uint32_t)(0x1C114D3u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C114FFu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    TS8((uint32_t)(0x1C114D7u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11500u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    TS8((uint32_t)(0x1C114DBu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11501u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    TS8((uint32_t)(0x1C114DFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11502u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    TS8((uint32_t)(0x1C114E3u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11503u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    TS8((uint32_t)(0x1C114E7u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11504u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    TS8((uint32_t)(0x1C114EBu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11505u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11508u)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(0x1C114EFu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax*2 + 0x1C11508u)));
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax*2 + 0x1C11508u)));
    TS8((uint32_t)(0x1C114F3u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    TS8((uint32_t)(0x1C114F7u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)0x1C114BBu);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B4CF70:
    edx = (uint32_t)((uint32_t)0x4u);
L_1B4CF75:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1B4CFC8;
    goto L_1B4CF7D;
L_1B4CF7D:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    if (f.zf) goto L_1B4CFAF;
    goto L_1B4CF83;
L_1B4CF83:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B4CF9A;
    goto L_1B4CF86;
L_1B4CF86:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xFu, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)esi)), &f));
    goto L_1B4CFD4;
L_1B4CF9A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ebx = (uint32_t)((uint32_t)0xFFE0u);
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)esi)), &f));
    goto L_1B4CFD4;
L_1B4CFAF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ebx = (uint32_t)((uint32_t)0xFC1Fu);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x5u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)esi)), &f));
    goto L_1B4CFD4;
L_1B4CFC8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xAu, &f));
L_1B4CFD4:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4CF75;
    goto L_1B4CFE0;
L_1B4CFE0:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(eax, (uint32_t)0x1C114FBu, &f);
    if ((f.sf != f.of)) goto L_1B4CF70;
    goto L_1B4CFEA;
L_1B4CFEA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


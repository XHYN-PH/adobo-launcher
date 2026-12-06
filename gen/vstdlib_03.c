#include "funcs_vstdlib.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1104F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1104F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_11059E6;
    goto L_1104F94;
L_1104F94:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1104F96:
    eax = (uint32_t)(TL32((uint32_t)(0x112C1F0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1104FCD;
    goto L_1104F9F;
L_1104F9F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x112C1E8u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x112C1EAu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x112C1ECu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS16((uint32_t)(0x112C1EEu), (uint16_t)(((uint16_t)ecx)));
L_1104FCD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1104FE5;
    goto L_1104FD7;
L_1104FD7:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_1104FEA;
L_1104FE5:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_1104FEA:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_11059E4;
    goto L_1104FF5;
L_1104FF5:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105027;
    goto L_1104FF9;
L_1104FF9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x112C1E8u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x112C1EAu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x112C1ECu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS16((uint32_t)(0x112C1EEu), (uint16_t)(((uint16_t)ecx)));
L_1105027:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110503F;
    goto L_1105031;
L_1105031:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_1105044;
L_110503F:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_1105044:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110507D;
    goto L_110504F;
L_110504F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x112C1E8u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x112C1EAu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x112C1ECu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS16((uint32_t)(0x112C1EEu), (uint16_t)(((uint16_t)ecx)));
L_110507D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1105095;
    goto L_1105087;
L_1105087:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_110509A;
L_1105095:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110509A:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_110553E;
    goto L_11050A3;
L_11050A3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_11050C3;
    goto L_11050A7;
L_11050A7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_11050C3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_11050DB;
    goto L_11050CD;
L_11050CD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_11050E0;
L_11050DB:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_11050E0:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105104;
    goto L_11050E8;
L_11050E8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_1105104:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110511B;
    goto L_110510E;
L_110510E:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_1105120;
L_110511B:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_1105120:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_11051E2;
    goto L_110512B;
L_110512B:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1105155u; SPILL(); f_1103490(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x112C1F0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110517A;
    goto L_110515E;
L_110515E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110517A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1105195;
    goto L_1105187;
L_1105187:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_110519A;
L_1105195:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110519A:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_11051C1;
    goto L_11051A5;
L_11051A5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_11051C1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_11051D9;
    goto L_11051CB;
L_11051CB:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_11051DE;
L_11051D9:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_11051DE:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_11051E2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105202;
    goto L_11051E6;
L_11051E6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_1105202:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_110521A;
    goto L_110520C;
L_110520C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_110521F;
L_110521A:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110521F:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105254;
    goto L_1105226;
L_1105226:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x112C1E8u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x112C1EAu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x112C1ECu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS16((uint32_t)(0x112C1EEu), (uint16_t)(((uint16_t)edx)));
L_1105254:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1105269;
    goto L_110525E;
L_110525E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_110526E;
L_1105269:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110526E:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_11052F0;
    goto L_1105275;
L_1105275:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105295;
    goto L_1105279;
L_1105279:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_1105295:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_11052AD;
    goto L_110529F;
L_110529F:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_11052B2;
L_11052AD:
    eax = (uint32_t)((uint32_t)0x112C1E8u);
L_11052B2:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x11052BEu; SPILL(); f_1102A00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_11052EB;
    goto L_11052C2;
L_11052C2:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1105775;
    goto L_11052D0;
L_11052D0:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(((uint16_t)ebx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_11059D3;
L_11052EB:
    eax = (uint32_t)(TL32((uint32_t)(0x112C1F0u)));
L_11052F0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105310;
    goto L_11052F4;
L_11052F4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_1105310:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1105328;
    goto L_110531A;
L_110531A:
    ecx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_110532D;
L_1105328:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110532D:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105363;
    goto L_1105335;
L_1105335:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x112C1E8u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x112C1EAu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x112C1ECu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS16((uint32_t)(0x112C1EEu), (uint16_t)(((uint16_t)edx)));
L_1105363:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1105378;
    goto L_110536D;
L_110536D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_110537D;
L_1105378:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110537D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_110547D;
    goto L_1105388;
L_1105388:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_11053A8;
    goto L_110538C;
L_110538C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_11053A8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_11053C0;
    goto L_11053B2;
L_11053B2:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_11053C5;
L_11053C0:
    eax = (uint32_t)((uint32_t)0x112C1E8u);
L_11053C5:
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edx + ecx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + ecx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x11053F0u; SPILL(); f_1103590(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x112C1F0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105415;
    goto L_11053F9;
L_11053F9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_1105415:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1105430;
    goto L_1105422;
L_1105422:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1105435;
L_1105430:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_1105435:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110545C;
    goto L_1105440;
L_1105440:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110545C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1105474;
    goto L_1105466;
L_1105466:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_1105479;
L_1105474:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_1105479:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_110547D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110549D;
    goto L_1105481;
L_1105481:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110549D:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_11054B5;
    goto L_11054A7;
L_11054A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_11054BA;
L_11054B5:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_11054BA:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + edx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x112C1F0u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1105507;
    goto L_11054ED;
L_11054ED:
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x112C1F0u)) | ebx), &f)));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_1105507:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1105518;
    goto L_1105511;
L_1105511:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_110551D;
L_1105518:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110551D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    edx = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1105539u; SPILL(); f_1103490(c); RELOAD();
    goto L_11059CC;
L_110553E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110555E;
    goto L_1105542;
L_1105542:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110555E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1105576;
    goto L_1105568;
L_1105568:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_110557B;
L_1105576:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110557B:
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110559E;
    goto L_1105582;
L_1105582:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110559E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_11055B5;
    goto L_11055A8;
L_11055A8:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_11055BA;
L_11055B5:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_11055BA:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_110567B;
    goto L_11055C5;
L_11055C5:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x11055EFu; SPILL(); f_1103590(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x112C1F0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105614;
    goto L_11055F8;
L_11055F8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_1105614:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_110562F;
    goto L_1105621;
L_1105621:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1105634;
L_110562F:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_1105634:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110565B;
    goto L_110563F;
L_110563F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110565B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1105673;
    goto L_1105665;
L_1105665:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_1105678;
L_1105673:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_1105678:
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
L_110567B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110569B;
    goto L_110567F;
L_110567F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110569B:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_11056B3;
    goto L_11056A5;
L_11056A5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_11056B8;
L_11056B3:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_11056B8:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_11056EE;
    goto L_11056C0;
L_11056C0:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x112C1E8u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x112C1EAu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x112C1ECu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS16((uint32_t)(0x112C1EEu), (uint16_t)(((uint16_t)edx)));
L_11056EE:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1105703;
    goto L_11056F8;
L_11056F8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1105708;
L_1105703:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_1105708:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1105785;
    goto L_110570F;
L_110570F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110572F;
    goto L_1105713;
L_1105713:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110572F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1105747;
    goto L_1105739;
L_1105739:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_110574C;
L_1105747:
    eax = (uint32_t)((uint32_t)0x112C1E8u);
L_110574C:
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1105757u; SPILL(); f_1102A00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1105780;
    goto L_110575B;
L_110575B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1105775;
    goto L_1105765;
L_1105765:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
L_1105775:
    edx = (uint32_t)(((uint16_t)ebx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_11059D3;
L_1105780:
    eax = (uint32_t)(TL32((uint32_t)(0x112C1F0u)));
L_1105785:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_11057A5;
    goto L_1105789;
L_1105789:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_11057A5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_11057BD;
    goto L_11057AF;
L_11057AF:
    ecx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_11057C2;
L_11057BD:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_11057C2:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_11057F7;
    goto L_11057C9;
L_11057C9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x112C1E8u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x112C1EAu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x112C1ECu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS16((uint32_t)(0x112C1EEu), (uint16_t)(((uint16_t)edx)));
L_11057F7:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_110580C;
    goto L_1105801;
L_1105801:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1105811;
L_110580C:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_1105811:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1105911;
    goto L_110581C;
L_110581C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110583C;
    goto L_1105820;
L_1105820:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110583C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1105854;
    goto L_1105846;
L_1105846:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_1105859;
L_1105854:
    eax = (uint32_t)((uint32_t)0x112C1E8u);
L_1105859:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edx + ecx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + ecx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1105885u; SPILL(); f_1103490(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x112C1F0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_11058AA;
    goto L_110588E;
L_110588E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_11058AA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_11058C5;
    goto L_11058B7;
L_11058B7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_11058CA;
L_11058C5:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_11058CA:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_11058F1;
    goto L_11058D5;
L_11058D5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_11058F1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1105909;
    goto L_11058FB;
L_11058FB:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_110590E;
L_1105909:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110590E:
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
L_1105911:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105931;
    goto L_1105915;
L_1105915:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_1105931:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1105949;
    goto L_110593B;
L_110593B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_110594E;
L_1105949:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_110594E:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + edx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x112C1F0u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_110599B;
    goto L_1105981;
L_1105981:
    TS32((uint32_t)(0x112C1F0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x112C1F0u)) | ebx), &f)));
    TS32((uint32_t)(0x112C1E8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x112C1ECu), (uint32_t)((uint32_t)0x1FFFFu));
L_110599B:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_11059AC;
    goto L_11059A5;
L_11059A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_11059B1;
L_11059AC:
    ecx = (uint32_t)((uint32_t)0x112C1E8u);
L_11059B1:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    edx = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x11059CCu; SPILL(); f_1103590(c); RELOAD();
L_11059CC:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_11059D3:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_1104F96;
    goto L_11059E4;
L_11059E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_11059E6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1105A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1105A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_1105E3E;
    goto L_1105A12;
L_1105A12:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1105A19;
L_1105A16:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1105A19:
    eax = (uint32_t)(TL32((uint32_t)(0x112C204u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105A4B;
    goto L_1105A22;
L_1105A22:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edi));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edi));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edi));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
    goto L_1105A4E;
L_1105A4B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_1105A4E:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1105A5D;
    goto L_1105A52;
L_1105A52:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_1105A62;
L_1105A5D:
    ecx = (uint32_t)((uint32_t)0x112C1F4u);
L_1105A62:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105A8D;
    goto L_1105A69;
L_1105A69:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edi));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edi));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edi));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
L_1105A8D:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1105A9C;
    goto L_1105A91;
L_1105A91:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_1105AA1;
L_1105A9C:
    ecx = (uint32_t)((uint32_t)0x112C1F4u);
L_1105AA1:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1105E3C;
    goto L_1105AAB;
L_1105AAB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105AD3;
    goto L_1105AAF;
L_1105AAF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edi));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edi));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edi));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
L_1105AD3:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1105AE2;
    goto L_1105AD7;
L_1105AD7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_1105AE7;
L_1105AE2:
    ecx = (uint32_t)((uint32_t)0x112C1F4u);
L_1105AE7:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105B12;
    goto L_1105AEE;
L_1105AEE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edi));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edi));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edi));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
L_1105B12:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1105B21;
    goto L_1105B16;
L_1105B16:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1105B26;
L_1105B21:
    eax = (uint32_t)((uint32_t)0x112C1F4u);
L_1105B26:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1105B31u; SPILL(); f_1103690(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x112C204u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1105CA5;
    goto L_1105B3F;
L_1105B3F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105B6E;
    goto L_1105B44;
L_1105B44:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(ecx));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edx));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
    goto L_1105B71;
L_1105B6E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1105B71:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1105B83;
    goto L_1105B75;
L_1105B75:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1105B88;
L_1105B83:
    eax = (uint32_t)((uint32_t)0x112C1F4u);
L_1105B88:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105BB5;
    goto L_1105B90;
L_1105B90:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(ecx));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edx));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
L_1105BB5:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1105BC4;
    goto L_1105BB9;
L_1105BB9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_1105BC9;
L_1105BC4:
    ecx = (uint32_t)((uint32_t)0x112C1F4u);
L_1105BC9:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1105D34;
    goto L_1105BD3;
L_1105BD3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1105BDEu; SPILL(); f_1103230(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1105C7C;
    goto L_1105BE6;
L_1105BE6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1105BF1u; SPILL(); f_1103740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x112C204u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105C23;
    goto L_1105BFA;
L_1105BFA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edx));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
    goto L_1105C26;
L_1105C23:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1105C26:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1105C35;
    goto L_1105C2A;
L_1105C2A:
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_1105C3A;
L_1105C35:
    ecx = (uint32_t)((uint32_t)0x112C1F4u);
L_1105C3A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105C65;
    goto L_1105C41;
L_1105C41:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edx));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
L_1105C65:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1105C74;
    goto L_1105C69;
L_1105C69:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1105C79;
L_1105C74:
    eax = (uint32_t)((uint32_t)0x112C1F4u);
L_1105C79:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1105C7C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1105CA0u; SPILL(); f_11038F0(c); RELOAD();
    goto L_1105E30;
L_1105CA5:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105CD4;
    goto L_1105CAA;
L_1105CAA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(ecx));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edx));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
    goto L_1105CD7;
L_1105CD4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1105CD7:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1105CE9;
    goto L_1105CDB;
L_1105CDB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1105CEE;
L_1105CE9:
    eax = (uint32_t)((uint32_t)0x112C1F4u);
L_1105CEE:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105D1A;
    goto L_1105CF5;
L_1105CF5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(ecx));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edx));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
L_1105D1A:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1105D29;
    goto L_1105D1E;
L_1105D1E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_1105D2E;
L_1105D29:
    ecx = (uint32_t)((uint32_t)0x112C1F4u);
L_1105D2E:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1105D63;
    goto L_1105D34;
L_1105D34:
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx*4 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(edx + eax*4 + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_1105E30;
L_1105D63:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1105D6Eu; SPILL(); f_1103690(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1105E0C;
    goto L_1105D76;
L_1105D76:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1105D81u; SPILL(); f_11038F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x112C204u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105DB3;
    goto L_1105D8A;
L_1105D8A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edx));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
    goto L_1105DB6;
L_1105DB3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1105DB6:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1105DC5;
    goto L_1105DBA;
L_1105DBA:
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_1105DCA;
L_1105DC5:
    ecx = (uint32_t)((uint32_t)0x112C1F4u);
L_1105DCA:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105DF5;
    goto L_1105DD1;
L_1105DD1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x112C204u), (uint32_t)(eax));
    TS32((uint32_t)(0x112C1F4u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1F8u), (uint32_t)(edx));
    TS32((uint32_t)(0x112C1FCu), (uint32_t)(edx));
    TS32((uint32_t)(0x112C200u), (uint32_t)((uint32_t)0x1u));
L_1105DF5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1105E04;
    goto L_1105DF9;
L_1105DF9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1105E09;
L_1105E04:
    eax = (uint32_t)((uint32_t)0x112C1F4u);
L_1105E09:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1105E0C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1105E30u; SPILL(); f_1103740(c); RELOAD();
L_1105E30:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_1105A16;
    goto L_1105E3C;
L_1105E3C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1105E3E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1105E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1105E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105E95;
    goto L_1105E6D;
L_1105E6D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1105E74u; SPILL(); f_1110F80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1105E8E;
    goto L_1105E78;
L_1105E78:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1105E8E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1105E95:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1120528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1105EA8u; SPILL(); f_1111AE0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1105EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1105EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105F17;
    goto L_1105ECD;
L_1105ECD:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1105ED4u; SPILL(); f_1110F80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1105F10;
    goto L_1105ED8;
L_1105ED8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    if (f.zf) goto L_1105F01;
    goto L_1105EE6;
L_1105EE6:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1105EF5u; SPILL(); f_1102570(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1105F01:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x4u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1105F10:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1105F17:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x112052Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1105F2Du; SPILL(); f_1111AE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1105F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1105F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1105F4Fu; SPILL(); f_11041D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1105F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1105F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x84u)), edi, &f);
    if (f.zf) goto L_11060B2;
    goto L_1105F86;
L_1105F86:
    (void)sub8(TL8((uint32_t)(esi + 0x88u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    if (!f.zf) goto L_1106071;
    goto L_1105F96;
L_1105F96:
    esi = (uint32_t)(add32(esi, (uint32_t)0x74u, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1105FA0:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1105FCF;
    goto L_1105FA6;
L_1105FA6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1105FAFu; SPILL(); f_1110F80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1105FC9;
    goto L_1105FB3;
L_1105FB3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx)));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_1105FE5;
L_1105FC9:
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    goto L_1105FE5;
L_1105FCF:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFBu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1120528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1105FE2u; SPILL(); f_1111AE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1105FE5:
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1105FFA;
    goto L_1105FF0;
L_1105FF0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1105FF7u; SPILL(); f_1105EC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_1105FFA:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1106001u; SPILL(); f_11112F0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x110600Eu; SPILL(); f_1112380(c); RELOAD();
    ebx = (uint32_t)(esp);
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110601Au; SPILL(); f_1111740(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_110604A;
    goto L_1106022;
L_1106022:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1106039;
    goto L_1106025;
L_1106025:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_110605D;
    goto L_1106028;
L_1106028:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1106034u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_110605D;
L_1106039:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1106045u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_110605D;
L_110604A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110605Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_110605D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x88u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1105FA0;
    goto L_110606F;
L_110606F:
    esi = (uint32_t)(ecx);
L_1106071:
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x88u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), edi, &f);
    if ((f.sf != f.of)) goto L_11060B2;
    goto L_1106095;
L_1106095:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_11060AF;
    goto L_110609C;
L_110609C:
    edx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x11060ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(edi));
L_11060AF:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(edi));
L_11060B2:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x11060C2u; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_11060D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11060D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0x11060DFu; SPILL(); f_11042B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_11060F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11060F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x2008u);
    esp -= 4; M32(esp) = 0x11060FDu; SPILL(); f_11126B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFDFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFDFFCu));
    { uint32_t v_ = 0x1FFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110612Fu; SPILL(); f_1112693(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_11061F1;
    goto L_1106141;
L_1106141:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x89u)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)((uint32_t)(ebx + 0x74u));
    if (f.zf) goto L_110616C;
    goto L_110614D;
L_110614D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110616C;
    goto L_1106154;
L_1106154:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110616C;
    goto L_1106165;
L_1106165:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110616Cu; SPILL(); f_1103A60(c); RELOAD();
L_110616C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1106175u; SPILL(); f_1111050(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110618F;
    goto L_1106179;
L_1106179:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110618Fu; SPILL(); f_11110A0(c); RELOAD();
L_110618F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_11061C4;
    goto L_110619E;
L_110619E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x11061A5u; SPILL(); f_1102D50(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFDFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x11061B3u; SPILL(); f_1111620(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x11061C0u; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_11061C4:
    { uint32_t v_ = 0x112052Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11061CFu; SPILL(); f_11116F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFDFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x11061E0u; SPILL(); f_1111620(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x11061EDu; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_11061F1:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1106216;
    goto L_11061F7;
L_11061F7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFDFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1106211u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_11061F7;
    goto L_1106216;
L_1106216:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1106223u; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


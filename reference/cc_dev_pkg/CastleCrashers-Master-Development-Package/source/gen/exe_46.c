#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_52EEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_52EEE0:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EEE9;
L_52EEE9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x820u, &f);
    if ((f.cf || f.zf)) goto L_52EEFA;
    goto L_52EEF3;
L_52EEF3:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x820u));
L_52EEFA:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52EF0B;
    goto L_52EF01;
L_52EF01:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x25u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EF0B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EF14;
L_52EF14:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52EF26;
    goto L_52EF1C;
L_52EF1C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x27u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EF26:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EF2F;
L_52EF2F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52EF41;
    goto L_52EF37;
L_52EF37:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x26u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EF41:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EF4A;
L_52EF4A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52EF5C;
    goto L_52EF52;
L_52EF52:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x28u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EF5C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EF65;
L_52EF65:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52EF77;
    goto L_52EF6D;
L_52EF6D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x53u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EF77:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EF80;
L_52EF80:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52EF92;
    goto L_52EF88;
L_52EF88:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x44u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EF92:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EF9B;
L_52EF9B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52EFAD;
    goto L_52EFA3;
L_52EFA3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x47u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EFAD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EFB6;
L_52EFB6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52EFC8;
    goto L_52EFBE;
L_52EFBE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x41u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EFC8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EFD1;
L_52EFD1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52EFE3;
    goto L_52EFD9;
L_52EFD9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x10u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EFE3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52EFEC;
L_52EFEC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52EFFE;
    goto L_52EFF4;
L_52EFF4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x52u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52EFFE:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F007;
L_52F007:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F019;
    goto L_52F00F;
L_52F00F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x54u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F019:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F022;
L_52F022:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F034;
    goto L_52F02A;
L_52F02A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x1Bu));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F034:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F03D;
L_52F03D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F04F;
    goto L_52F045;
L_52F045:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x11u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F04F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F058;
L_52F058:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F06A;
    goto L_52F060;
L_52F060:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x41u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F06A:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F073;
L_52F073:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F085;
    goto L_52F07B;
L_52F07B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x53u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F085:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F08E;
L_52F08E:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F0A0;
    goto L_52F096;
L_52F096:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x44u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F0A0:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F0A5;
L_52F0A5:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F0B7;
    goto L_52F0AD;
L_52F0AD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x9u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F0B7:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F0BC;
L_52F0BC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F0CE;
    goto L_52F0C4;
L_52F0C4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x48u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F0CE:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F0D3;
L_52F0D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F0E5;
    goto L_52F0DB;
L_52F0DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x45u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F0E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F0EA;
L_52F0EA:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F0FC;
    goto L_52F0F2;
L_52F0F2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x57u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F0FC:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F113;
    goto L_52F101;
L_52F101:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52F113;
    goto L_52F109;
L_52F109:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x51u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F113:
    esp += 4; SPILL(); return;
}

void f_52F120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_52F120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_52F23A;
    goto L_52F131;
L_52F131:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52F13F;
    goto L_52F138;
L_52F138:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
L_52F13F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52F150;
    goto L_52F146;
L_52F146:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F150:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F23A;
    goto L_52F159;
L_52F159:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_52F168;
    goto L_52F161;
L_52F161:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x1u));
L_52F168:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52F179;
    goto L_52F16F;
L_52F16F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x8u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F179:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F23A;
    goto L_52F182;
L_52F182:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_52F191;
    goto L_52F18A;
L_52F18A:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x2u));
L_52F191:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52F1A2;
    goto L_52F198;
L_52F198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x9u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F1A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F23A;
    goto L_52F1AB;
L_52F1AB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.cf || f.zf)) goto L_52F1BA;
    goto L_52F1B3;
L_52F1B3:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x3u));
L_52F1BA:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52F1CB;
    goto L_52F1C1;
L_52F1C1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x9u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F1CB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F23A;
    goto L_52F1D0;
L_52F1D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_52F1DF;
    goto L_52F1D8;
L_52F1D8:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x4u));
L_52F1DF:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52F1F0;
    goto L_52F1E6;
L_52F1E6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F1F0:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F23A;
    goto L_52F1F5;
L_52F1F5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.cf || f.zf)) goto L_52F204;
    goto L_52F1FD;
L_52F1FD:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x5u));
L_52F204:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52F215;
    goto L_52F20B;
L_52F20B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x2u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F215:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F23A;
    goto L_52F21A;
L_52F21A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.cf || f.zf)) goto L_52F229;
    goto L_52F222;
L_52F222:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x6u));
L_52F229:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52F23A;
    goto L_52F230;
L_52F230:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F23A:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edi + 0x40u));
L_52F240:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x52F247u; SPILL(); f_52FD80(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F267;
    goto L_52F24C;
L_52F24C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_52F256;
    goto L_52F253;
L_52F253:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(esi));
L_52F256:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52F267;
    goto L_52F25D;
L_52F25D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F267:
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)edi), (uint16_t)0x2Au, &f);
    if (f.cf) goto L_52F240;
    goto L_52F271;
L_52F271:
    edx = (uint32_t)((uint32_t)0x40u);
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFC4u));
L_52F280:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F2A0;
    goto L_52F285;
L_52F285:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_52F28F;
    goto L_52F28C;
L_52F28C:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
L_52F28F:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_52F2A0;
    goto L_52F296;
L_52F296:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edi + eax), (uint8_t)((uint8_t)0x80u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52F2A0:
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_52F280;
    goto L_52F2A8;
L_52F2A8:
    esp -= 4; M32(esp) = 0x52F2ADu; SPILL(); f_52EEE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_52F2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_52F2C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A058Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x23Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F303u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x52F322u; SPILL(); f_4A73C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_52F33A;
    goto L_52F32F;
L_52F32F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F337u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_52F33A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_52F349;
    goto L_52F344;
L_52F344:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    goto L_52F34B;
L_52F349:
    esi = (uint32_t)(logic32(0, &f));
L_52F34B:
    { uint32_t v_ = 0x5CE8ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x52F365u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F381u; SPILL(); f_4A73C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_52F39F;
    goto L_52F391;
L_52F391:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F39Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_52F39F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_52F3B2;
    goto L_52F3A9;
L_52F3A9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
L_52F3B2:
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x52F3CCu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F3E8u; SPILL(); f_4A73C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_52F406;
    goto L_52F3F8;
L_52F3F8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F403u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_52F406:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_52F419;
    goto L_52F410;
L_52F410:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
L_52F419:
    { uint32_t v_ = 0x5CE8B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x52F433u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F44Fu; SPILL(); f_4A73C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_52F46D;
    goto L_52F45F;
L_52F45F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F46Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_52F46D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_52F480;
    goto L_52F477;
L_52F477:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
L_52F480:
    { uint32_t v_ = 0x5CE8B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x52F49Au; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x11u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F4B6u; SPILL(); f_4A73C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_52F4D4;
    goto L_52F4C6;
L_52F4C6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F4D1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_52F4D4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_52F4E7;
    goto L_52F4DE;
L_52F4DE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(eax);
L_52F4E7:
    { uint32_t v_ = 0x5CE898u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x52F501u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x15u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F51Du; SPILL(); f_4A73C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_52F53B;
    goto L_52F52D;
L_52F52D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F538u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_52F53B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_52F54E;
    goto L_52F545;
L_52F545:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(eax);
L_52F54E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_52F564;
    goto L_52F554;
L_52F554:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x820u, &f);
    if ((f.cf || f.zf)) goto L_52F564;
    goto L_52F55D;
L_52F55D:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x820u));
L_52F564:
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_52F58C;
    goto L_52F572;
L_52F572:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F57E;
    goto L_52F57A;
L_52F57A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F592;
L_52F57E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_52F592;
L_52F58C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDBFu)));
L_52F592:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD56Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F5ACu; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD56Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F5C5u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD56Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F5DCu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD56Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F5F3u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F610;
    goto L_52F5F8;
L_52F5F8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F604;
    goto L_52F600;
L_52F600:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F610;
L_52F604:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F610:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD580u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F62Au; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD580u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F643u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD580u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F65Au; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD580u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F671u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F68E;
    goto L_52F676;
L_52F676:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F682;
    goto L_52F67E;
L_52F67E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F68E;
L_52F682:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F68E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD538u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F6A8u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD538u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F6C1u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD538u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F6D8u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD538u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F6EFu; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F70C;
    goto L_52F6F4;
L_52F6F4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F700;
    goto L_52F6FC;
L_52F6FC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F70C;
L_52F700:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F70C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD524u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F726u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD524u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F73Fu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD524u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F756u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD524u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F76Du; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F78A;
    goto L_52F772;
L_52F772:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F77E;
    goto L_52F77A;
L_52F77A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F78A;
L_52F77E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F78A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F7A4u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F7BDu; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F7DA;
    goto L_52F7C2;
L_52F7C2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F7CE;
    goto L_52F7CA;
L_52F7CA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F7DA;
L_52F7CE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F7DA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F7F4u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F80Du; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F82A;
    goto L_52F812;
L_52F812:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F81E;
    goto L_52F81A;
L_52F81A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F82A;
L_52F81E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F82A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9AB0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F844u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9AB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F85Du; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F87A;
    goto L_52F862;
L_52F862:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F86E;
    goto L_52F86A;
L_52F86A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F87A;
L_52F86E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F87A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A68u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F894u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F8ADu; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F8CA;
    goto L_52F8B2;
L_52F8B2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F8BE;
    goto L_52F8BA;
L_52F8BA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F8CA;
L_52F8BE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F8CA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A8Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F8E4u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F8FDu; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F91A;
    goto L_52F902;
L_52F902:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F90E;
    goto L_52F90A;
L_52F90A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F91A;
L_52F90E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F91A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD608u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F934u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD608u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F94Du; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F96A;
    goto L_52F952;
L_52F952:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F95E;
    goto L_52F95A;
L_52F95A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F96A;
L_52F95E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F96A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD620u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F984u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD620u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F99Du; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52F9BA;
    goto L_52F9A2;
L_52F9A2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52F9AE;
    goto L_52F9AA;
L_52F9AA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52F9BA;
L_52F9AE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52F9BA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52F9D4u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52F9EDu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FA04u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FA1Bu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FA32u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FA49u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FA60u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FA7D;
    goto L_52FA65;
L_52FA65:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52FA71;
    goto L_52FA6D;
L_52FA6D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52FA7D;
L_52FA71:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52FA7D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9ABCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FA97u; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9ABCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52FAB0u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FACD;
    goto L_52FAB5;
L_52FAB5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52FAC1;
    goto L_52FABD;
L_52FABD:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52FACD;
L_52FAC1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52FACD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FAEBu; SPILL(); f_4A6570(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x52FB08u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FB25;
    goto L_52FB0D;
L_52FB0D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52FB19;
    goto L_52FB15;
L_52FB15:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52FB25;
L_52FB19:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52FB25:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FB43u; SPILL(); f_4A6570(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x52FB60u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FB7D;
    goto L_52FB65;
L_52FB65:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52FB71;
    goto L_52FB6D;
L_52FB6D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52FB7D;
L_52FB71:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52FB7D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A68u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FB9Bu; SPILL(); f_4A6570(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A68u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x52FBB8u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FBD5;
    goto L_52FBBD;
L_52FBBD:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52FBC9;
    goto L_52FBC5;
L_52FBC5:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52FBD5;
L_52FBC9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52FBD5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FBF3u; SPILL(); f_4A6570(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x52FC10u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FC2D;
    goto L_52FC15;
L_52FC15:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52FC21;
    goto L_52FC1D;
L_52FC1D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52FC2D;
L_52FC21:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52FC2D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FC4Bu; SPILL(); f_4A6570(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x52FC68u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FC85;
    goto L_52FC6D;
L_52FC6D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52FC79;
    goto L_52FC75;
L_52FC75:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52FC85;
L_52FC79:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52FC85:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD594u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FC9Fu; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD594u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52FCB8u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FCD5;
    goto L_52FCBD;
L_52FCBD:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52FCC9;
    goto L_52FCC5;
L_52FCC5:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52FCD5;
L_52FCC9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52FCD5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FCEFu; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52FD08u; SPILL(); f_4EBC30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FD25;
    goto L_52FD0D;
L_52FD0D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_52FD19;
    goto L_52FD15;
L_52FD15:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_52FD25;
L_52FD19:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_52FD25:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5CCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52FD3Fu; SPILL(); f_4A6570(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    M8((uint32_t)(ebp + 0xFFFFFDDEu)) = (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52FD58u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x52FD70u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_52FD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_52FD80:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x41u, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FE0D;
    goto L_52FD96;
L_52FD96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_52FDA0;
    goto L_52FD9D;
L_52FD9D:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_52FDA0:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_52FDB1;
    goto L_52FDA7;
L_52FDA7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(esi + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FDB1:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FE0D;
    goto L_52FDB6;
L_52FDB6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FDC8;
    goto L_52FDBE;
L_52FDBE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FDC8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FE0D;
    goto L_52FDCD;
L_52FDCD:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FDDF;
    goto L_52FDD5;
L_52FDD5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FDDF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FE0D;
    goto L_52FDE4;
L_52FDE4:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FDF6;
    goto L_52FDEC;
L_52FDEC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FDF6:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52FE0D;
    goto L_52FDFB;
L_52FDFB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FE0D;
    goto L_52FE03;
L_52FE03:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FE0D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_52FE9D;
    goto L_52FE18;
L_52FE18:
    { jt_ = TL32((uint32_t)(edi*4 + 0x5302D8u)); goto L_dispatch; }
L_52FE1F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3u);
    goto L_52FEAF;
L_52FE26:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x19u);
    goto L_52FEAF;
L_52FE2D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x27u);
    goto L_52FEAF;
L_52FE31:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x38u);
    goto L_52FEAF;
L_52FE35:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2u);
    goto L_52FEAF;
L_52FE39:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x13u);
    goto L_52FEAF;
L_52FE3D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xAu);
    goto L_52FEAF;
L_52FE41:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x12u);
    goto L_52FEAF;
L_52FE45:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x22u);
    goto L_52FEAF;
L_52FE49:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1Bu);
    goto L_52FEAF;
L_52FE4D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2Fu);
    goto L_52FEAF;
L_52FE51:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x24u);
    goto L_52FEAF;
L_52FE55:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xCu);
    goto L_52FEAF;
L_52FE59:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x21u);
    goto L_52FEAF;
L_52FE5D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
    goto L_52FEAF;
L_52FE61:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x6u);
    goto L_52FEAF;
L_52FE65:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2Du);
    goto L_52FEAF;
L_52FE69:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1Au);
    goto L_52FEAF;
L_52FE6D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x39u);
    goto L_52FEAF;
L_52FE71:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2Bu);
    goto L_52FEAF;
L_52FE75:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x14u);
    goto L_52FEAF;
L_52FE79:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x23u);
    goto L_52FEAF;
L_52FE7D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1Fu);
    goto L_52FEAF;
L_52FE81:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    goto L_52FEAF;
L_52FE85:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x32u);
    goto L_52FEAF;
L_52FE89:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x44u);
    goto L_52FEAF;
L_52FE8D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_52FEAF;
L_52FE91:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x55u);
    goto L_52FEAF;
L_52FE95:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x54u);
    goto L_52FEAF;
L_52FE99:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x56u);
    goto L_52FEAF;
L_52FE9D:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFE0u));
    edx = (uint32_t)(((uint8_t)edx));
    (void)sub16(((uint16_t)eax), (uint16_t)0x9u, &f);
    esi = (uint32_t)((uint32_t)0xD6u);
    if ((f.cf || f.zf)) { edx = (uint32_t)(esi); }
L_52FEAF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FEB8;
L_52FEB8:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FEC9;
    goto L_52FEC0;
L_52FEC0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FEC9:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FED2;
L_52FED2:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FEE4;
    goto L_52FEDA;
L_52FEDA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FEE4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FEED;
L_52FEED:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FEFF;
    goto L_52FEF5;
L_52FEF5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FEFF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FF08;
L_52FF08:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FF1A;
    goto L_52FF10;
L_52FF10:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FF1A:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FF23;
L_52FF23:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FF35;
    goto L_52FF2B;
L_52FF2B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FF35:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FF3E;
L_52FF3E:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FF50;
    goto L_52FF46;
L_52FF46:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FF50:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FF59;
L_52FF59:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FF6B;
    goto L_52FF61;
L_52FF61:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FF6B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FF74;
L_52FF74:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FF86;
    goto L_52FF7C;
L_52FF7C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FF86:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FF8F;
L_52FF8F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FFA1;
    goto L_52FF97;
L_52FF97:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FFA1:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FFAA;
L_52FFAA:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FFBC;
    goto L_52FFB2;
L_52FFB2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FFBC:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FFC5;
L_52FFC5:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FFD7;
    goto L_52FFCD;
L_52FFCD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FFD7:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FFE0;
L_52FFE0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_52FFF2;
    goto L_52FFE8;
L_52FFE8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_52FFF2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_52FFFB;
L_52FFFB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53000D;
    goto L_530003;
L_530003:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53000D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530016;
L_530016:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530028;
    goto L_53001E;
L_53001E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530028:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530031;
L_530031:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530043;
    goto L_530039;
L_530039:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530043:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53004C;
L_53004C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x52FD80u: goto L_52FD80; case 0x52FD96u: goto L_52FD96; case 0x52FD9Du: goto L_52FD9D; case 0x52FDA0u: goto L_52FDA0; case 0x52FDA7u: goto L_52FDA7; case 0x52FDB1u: goto L_52FDB1; case 0x52FDB6u: goto L_52FDB6; case 0x52FDBEu: goto L_52FDBE; case 0x52FDC8u: goto L_52FDC8; case 0x52FDCDu: goto L_52FDCD; case 0x52FDD5u: goto L_52FDD5; case 0x52FDDFu: goto L_52FDDF; case 0x52FDE4u: goto L_52FDE4; case 0x52FDECu: goto L_52FDEC; case 0x52FDF6u: goto L_52FDF6; case 0x52FDFBu: goto L_52FDFB; case 0x52FE03u: goto L_52FE03; case 0x52FE0Du: goto L_52FE0D; case 0x52FE18u: goto L_52FE18; case 0x52FE1Fu: goto L_52FE1F; case 0x52FE26u: goto L_52FE26; case 0x52FE2Du: goto L_52FE2D; case 0x52FE31u: goto L_52FE31; case 0x52FE35u: goto L_52FE35; case 0x52FE39u: goto L_52FE39; case 0x52FE3Du: goto L_52FE3D; case 0x52FE41u: goto L_52FE41; case 0x52FE45u: goto L_52FE45; case 0x52FE49u: goto L_52FE49; case 0x52FE4Du: goto L_52FE4D; case 0x52FE51u: goto L_52FE51; case 0x52FE55u: goto L_52FE55; case 0x52FE59u: goto L_52FE59; case 0x52FE5Du: goto L_52FE5D; case 0x52FE61u: goto L_52FE61; case 0x52FE65u: goto L_52FE65; case 0x52FE69u: goto L_52FE69; case 0x52FE6Du: goto L_52FE6D; case 0x52FE71u: goto L_52FE71; case 0x52FE75u: goto L_52FE75; case 0x52FE79u: goto L_52FE79; case 0x52FE7Du: goto L_52FE7D; case 0x52FE81u: goto L_52FE81; case 0x52FE85u: goto L_52FE85; case 0x52FE89u: goto L_52FE89; case 0x52FE8Du: goto L_52FE8D; case 0x52FE91u: goto L_52FE91; case 0x52FE95u: goto L_52FE95; case 0x52FE99u: goto L_52FE99; case 0x52FE9Du: goto L_52FE9D; case 0x52FEAFu: goto L_52FEAF; case 0x52FEB8u: goto L_52FEB8; case 0x52FEC0u: goto L_52FEC0; case 0x52FEC9u: goto L_52FEC9; case 0x52FED2u: goto L_52FED2; case 0x52FEDAu: goto L_52FEDA; case 0x52FEE4u: goto L_52FEE4; case 0x52FEEDu: goto L_52FEED; case 0x52FEF5u: goto L_52FEF5; case 0x52FEFFu: goto L_52FEFF; case 0x52FF08u: goto L_52FF08; case 0x52FF10u: goto L_52FF10; case 0x52FF1Au: goto L_52FF1A; case 0x52FF23u: goto L_52FF23; case 0x52FF2Bu: goto L_52FF2B; case 0x52FF35u: goto L_52FF35; case 0x52FF3Eu: goto L_52FF3E; case 0x52FF46u: goto L_52FF46; case 0x52FF50u: goto L_52FF50; case 0x52FF59u: goto L_52FF59; case 0x52FF61u: goto L_52FF61; case 0x52FF6Bu: goto L_52FF6B; case 0x52FF74u: goto L_52FF74; case 0x52FF7Cu: goto L_52FF7C; case 0x52FF86u: goto L_52FF86; case 0x52FF8Fu: goto L_52FF8F; case 0x52FF97u: goto L_52FF97; case 0x52FFA1u: goto L_52FFA1; case 0x52FFAAu: goto L_52FFAA; case 0x52FFB2u: goto L_52FFB2; case 0x52FFBCu: goto L_52FFBC; case 0x52FFC5u: goto L_52FFC5; case 0x52FFCDu: goto L_52FFCD; case 0x52FFD7u: goto L_52FFD7; case 0x52FFE0u: goto L_52FFE0; case 0x52FFE8u: goto L_52FFE8; case 0x52FFF2u: goto L_52FFF2; case 0x52FFFBu: goto L_52FFFB; case 0x530003u: goto L_530003; case 0x53000Du: goto L_53000D; case 0x530016u: goto L_530016; case 0x53001Eu: goto L_53001E; case 0x530028u: goto L_530028; case 0x530031u: goto L_530031; case 0x530039u: goto L_530039; case 0x530043u: goto L_530043; case 0x53004Cu: goto L_53004C; case 0x530054u: goto L_530054; case 0x53005Eu: goto L_53005E; case 0x530067u: goto L_530067; case 0x53006Fu: goto L_53006F; case 0x530079u: goto L_530079; case 0x530082u: goto L_530082; case 0x53008Au: goto L_53008A; case 0x530094u: goto L_530094; case 0x53009Du: goto L_53009D; case 0x5300A5u: goto L_5300A5; case 0x5300AFu: goto L_5300AF; case 0x5300B8u: goto L_5300B8; case 0x5300C0u: goto L_5300C0; case 0x5300CAu: goto L_5300CA; case 0x5300D3u: goto L_5300D3; case 0x5300DBu: goto L_5300DB; case 0x5300E5u: goto L_5300E5; case 0x5300EEu: goto L_5300EE; case 0x5300F6u: goto L_5300F6; case 0x530100u: goto L_530100; case 0x530109u: goto L_530109; case 0x530111u: goto L_530111; case 0x53011Bu: goto L_53011B; case 0x530124u: goto L_530124; case 0x53012Cu: goto L_53012C; case 0x530136u: goto L_530136; case 0x53013Fu: goto L_53013F; case 0x530147u: goto L_530147; case 0x530151u: goto L_530151; case 0x53015Au: goto L_53015A; case 0x530162u: goto L_530162; case 0x53016Cu: goto L_53016C; case 0x530175u: goto L_530175; case 0x53017Du: goto L_53017D; case 0x530187u: goto L_530187; case 0x530190u: goto L_530190; case 0x530198u: goto L_530198; case 0x5301A2u: goto L_5301A2; case 0x5301ABu: goto L_5301AB; case 0x5301B3u: goto L_5301B3; case 0x5301BDu: goto L_5301BD; case 0x5301C6u: goto L_5301C6; case 0x5301CEu: goto L_5301CE; case 0x5301D8u: goto L_5301D8; case 0x5301E1u: goto L_5301E1; case 0x5301E9u: goto L_5301E9; case 0x5301F3u: goto L_5301F3; case 0x5301FCu: goto L_5301FC; case 0x530204u: goto L_530204; case 0x53020Eu: goto L_53020E; case 0x530217u: goto L_530217; case 0x53021Fu: goto L_53021F; case 0x530229u: goto L_530229; case 0x530232u: goto L_530232; case 0x53023Au: goto L_53023A; case 0x530244u: goto L_530244; case 0x53024Du: goto L_53024D; case 0x530255u: goto L_530255; case 0x53025Fu: goto L_53025F; case 0x530264u: goto L_530264; case 0x53026Cu: goto L_53026C; case 0x530276u: goto L_530276; case 0x53027Bu: goto L_53027B; case 0x530283u: goto L_530283; case 0x53028Du: goto L_53028D; case 0x530292u: goto L_530292; case 0x53029Au: goto L_53029A; case 0x5302A4u: goto L_5302A4; case 0x5302A9u: goto L_5302A9; case 0x5302B1u: goto L_5302B1; case 0x5302BBu: goto L_5302BB; case 0x5302C0u: goto L_5302C0; case 0x5302C8u: goto L_5302C8; case 0x5302D2u: goto L_5302D2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_530020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530020:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xC6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    (void)sub32(TL32((uint32_t)(eax)), eax, &f);
    if (f.zf) goto L_5302D2;
    goto L_530031;
L_530031:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530043;
    goto L_530039;
L_530039:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530043:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53004C;
L_53004C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53002D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53002D:
    eax = (uint32_t)(TL32((uint32_t)(0x8B000002u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x3Bu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xAu)) | ((uint8_t)(edx >> 8))), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53004C;
L_53004C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53002E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53002E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    TS8((uint32_t)(ebx + 0x513B0C51u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x513B0C51u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xAu)) | ((uint8_t)(edx >> 8))), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53004C;
L_53004C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530041(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530041:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    (void)sub32(TL32((uint32_t)(eax)), eax, &f);
    if (f.zf) goto L_5302D2;
    goto L_53004C;
L_53004C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530042(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530042:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    (void)sub32(TL32((uint32_t)(eax)), eax, &f);
    if (f.zf) goto L_5302D2;
    goto L_53004C;
L_53004C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530045(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530045:
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x8B000002u)) & ((uint8_t)eax)), &f);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x3Bu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xAu)) | ((uint8_t)(edx >> 8))), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530046(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530046:
    if (f.zf) goto L_5302D2;
    goto L_53004C;
L_53004C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530047(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530047:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x8B000002u)) & ((uint8_t)eax)), &f);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x3Bu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xAu)) | ((uint8_t)(edx >> 8))), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530048(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530048:
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(edx)), (uint8_t)((uint8_t)eax), __ATOMIC_SEQ_CST); eax = (eax & 0xFFFFFF00u) | (uint8_t)(o_); }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530049(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530049:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    TS8((uint32_t)(ebx + 0x513B0C51u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x513B0C51u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xAu)) | ((uint8_t)(edx >> 8))), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53004B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53004B:
    TS8((uint32_t)(ebx + 0x513B0C51u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x513B0C51u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xAu)) | ((uint8_t)(edx >> 8))), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53004C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53004C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53004E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53004E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x3Bu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xAu)) | ((uint8_t)(edx >> 8))), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53004F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53004F:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530051(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530051:
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xAu)) | ((uint8_t)(edx >> 8))), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530052(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530052:
    if (!f.cf) goto L_53005E;
    goto L_530054;
L_530054:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53005E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530053:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(ebx + 0x4C60441u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530055:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xC6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    (void)sub32(TL32((uint32_t)(eax)), eax, &f);
    if (f.zf) goto L_5302D2;
    goto L_530067;
L_530067:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530079;
    goto L_53006F;
L_53006F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530079:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530082;
L_530082:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530094;
    goto L_53008A;
L_53008A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530094:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53009D;
L_53009D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300AF;
    goto L_5300A5;
L_5300A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300AF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5300A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5300A1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xAu)) | ((uint8_t)(edx >> 8))), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300B8;
L_5300B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300CA;
    goto L_5300C0;
L_5300C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5300BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5300BF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(ebx + 0x4C60441u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5300C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5300C1:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xC6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    (void)sub32(TL32((uint32_t)(eax)), eax, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5300C9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5300C9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    (void)sub32(TL32((uint32_t)(eax)), eax, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300D3;
L_5300D3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5300E5;
    goto L_5300DB;
L_5300DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5300E5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5300EE;
L_5300EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530100;
    goto L_5300F6;
L_5300F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530100:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530109;
L_530109:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53011B;
    goto L_530111;
L_530111:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53011B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530124;
L_530124:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530136;
    goto L_53012C;
L_53012C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530136:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53013F;
L_53013F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530151;
    goto L_530147;
L_530147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530151:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53015A;
L_53015A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53016C;
    goto L_530162;
L_530162:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53016C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530175;
L_530175:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530187;
    goto L_53017D;
L_53017D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530187:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530190;
L_530190:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301A2;
    goto L_530198;
L_530198:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301A2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301AB;
L_5301AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301BD;
    goto L_5301B3;
L_5301B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301C6;
L_5301C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301D8;
    goto L_5301CE;
L_5301CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301D8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301E1;
L_5301E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5301F3;
    goto L_5301E9;
L_5301E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5301F3:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5301FC;
L_5301FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53020E;
    goto L_530204;
L_530204:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53020E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530217;
L_530217:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530229;
    goto L_53021F;
L_53021F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530229:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530232;
L_530232:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530244;
    goto L_53023A;
L_53023A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530244:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53024D;
L_53024D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53025F;
    goto L_530255;
L_530255:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53025F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530264;
L_530264:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_530276;
    goto L_53026C;
L_53026C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_530276:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_53027B;
L_53027B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_53028D;
    goto L_530283;
L_530283:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53028D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_530292;
L_530292:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302A4;
    goto L_53029A;
L_53029A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302A4:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302A9;
L_5302A9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302BB;
    goto L_5302B1;
L_5302B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302BB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5302D2;
    goto L_5302C0;
L_5302C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_5302D2;
    goto L_5302C8;
L_5302C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5302D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530360:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)edx)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_530392;
    goto L_53036C;
L_53036C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Au, &f);
    if ((f.cf || f.zf)) goto L_53037B;
    goto L_530374;
L_530374:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x1Au));
L_53037B:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_530386;
    goto L_530382;
L_530382:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530392;
L_530386:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_530392:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_53039B;
    goto L_530396;
L_530396:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0x2u), &f));
    goto L_53039E;
L_53039B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xFDu), &f));
L_53039E:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_5303C1;
    goto L_5303A2;
L_5303A2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Au, &f);
    if ((f.cf || f.zf)) goto L_5303B1;
    goto L_5303AA;
L_5303AA:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x1Au));
L_5303B1:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_5303C1;
    goto L_5303B8;
L_5303B8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5303C1:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_5303EF;
    goto L_5303C9;
L_5303C9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Bu, &f);
    if ((f.cf || f.zf)) goto L_5303D8;
    goto L_5303D1;
L_5303D1:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x1Bu));
L_5303D8:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_5303E3;
    goto L_5303DF;
L_5303DF:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5303EF;
L_5303E3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_5303EF:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_5303F8;
    goto L_5303F3;
L_5303F3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xF2u), &f));
    goto L_5303FB;
L_5303F8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xDu), &f));
L_5303FB:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_53044B;
    goto L_5303FF;
L_5303FF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Bu, &f);
    if ((f.cf || f.zf)) goto L_53040E;
    goto L_530407;
L_530407:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x1Bu));
L_53040E:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_53041E;
    goto L_530415;
L_530415:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53041E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53044B;
    goto L_530423;
L_530423:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x580u, &f);
    if ((f.cf || f.zf)) goto L_530434;
    goto L_53042D;
L_53042D:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x580u));
L_530434:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_53044B;
    goto L_53043B;
L_53043B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(neg8(((uint8_t)(edx >> 8)), &f)) << 8);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(sbb8(((uint8_t)(edx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(edx >> 8)) & (uint8_t)0x80u), &f)) << 8);
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)(edx >> 8))));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53044B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530450:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)edx)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_530482;
    goto L_53045C;
L_53045C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Bu, &f);
    if ((f.cf || f.zf)) goto L_53046B;
    goto L_530464;
L_530464:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x1Bu));
L_53046B:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_530476;
    goto L_530472;
L_530472:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530482;
L_530476:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_530482:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_53048B;
    goto L_530486;
L_530486:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0x4u), &f));
    goto L_53048E;
L_53048B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xFBu), &f));
L_53048E:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_5304B1;
    goto L_530492;
L_530492:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Bu, &f);
    if ((f.cf || f.zf)) goto L_5304A1;
    goto L_53049A;
L_53049A:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x1Bu));
L_5304A1:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_5304B1;
    goto L_5304A8;
L_5304A8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_5304B1:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_5304DF;
    goto L_5304B9;
L_5304B9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if ((f.cf || f.zf)) goto L_5304C8;
    goto L_5304C1;
L_5304C1:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x1Cu));
L_5304C8:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_5304D3;
    goto L_5304CF;
L_5304CF:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5304DF;
L_5304D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_5304DF:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_5304E8;
    goto L_5304E3;
L_5304E3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xAFu), &f));
    goto L_5304EB;
L_5304E8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x50u), &f));
L_5304EB:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_53053B;
    goto L_5304EF;
L_5304EF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if ((f.cf || f.zf)) goto L_5304FE;
    goto L_5304F7;
L_5304F7:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x1Cu));
L_5304FE:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_53050E;
    goto L_530505;
L_530505:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53050E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53053B;
    goto L_530513;
L_530513:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x5B0u, &f);
    if ((f.cf || f.zf)) goto L_530524;
    goto L_53051D;
L_53051D:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x5B0u));
L_530524:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_53053B;
    goto L_53052B;
L_53052B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(neg8(((uint8_t)(edx >> 8)), &f)) << 8);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(sbb8(((uint8_t)(edx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(edx >> 8)) & (uint8_t)0x80u), &f)) << 8);
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)(edx >> 8))));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_53053B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530540:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)edx)) << 8);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530576;
    goto L_53054C;
L_53054C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x5E0u, &f);
    if ((f.cf || f.zf)) goto L_53055D;
    goto L_530556;
L_530556:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x5E0u));
L_53055D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_530576;
    goto L_530564;
L_530564:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ebx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
L_530576:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_5305A4;
    goto L_53057E;
L_53057E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((f.cf || f.zf)) goto L_53058D;
    goto L_530586;
L_530586:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0xBu));
L_53058D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_530598;
    goto L_530594;
L_530594:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5305A4;
L_530598:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_5305A4:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_5305AD;
    goto L_5305A8;
L_5305A8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x20u), &f));
    goto L_5305B0;
L_5305AD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xDFu), &f));
L_5305B0:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_5305D3;
    goto L_5305B4;
L_5305B4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((f.cf || f.zf)) goto L_5305C3;
    goto L_5305BC;
L_5305BC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0xBu));
L_5305C3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_5305D3;
    goto L_5305CA;
L_5305CA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
L_5305D3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_530601;
    goto L_5305DB;
L_5305DB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if ((f.cf || f.zf)) goto L_5305EA;
    goto L_5305E3;
L_5305E3:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1Cu));
L_5305EA:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_5305F5;
    goto L_5305F1;
L_5305F1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530601;
L_5305F5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_530601:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_53060A;
    goto L_530605;
L_530605:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x40u), &f));
    goto L_53060D;
L_53060A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xBFu), &f));
L_53060D:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_530630;
    goto L_530611;
L_530611:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if ((f.cf || f.zf)) goto L_530620;
    goto L_530619;
L_530619:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1Cu));
L_530620:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_530630;
    goto L_530627;
L_530627:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
L_530630:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)edx)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_53067B;
    goto L_530655;
L_530655:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((f.cf || f.zf)) goto L_530664;
    goto L_53065D;
L_53065D:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1Du));
L_530664:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_53066F;
    goto L_53066B;
L_53066B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_53067B;
L_53066F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_53067B:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_530684;
    goto L_53067F;
L_53067F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0x1u), &f));
    goto L_530687;
L_530684:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xFEu), &f));
L_530687:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_5306D9;
    goto L_53068B;
L_53068B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((f.cf || f.zf)) goto L_53069A;
    goto L_530693;
L_530693:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1Du));
L_53069A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_5306AA;
    goto L_5306A1;
L_5306A1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
L_5306AA:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5306D9;
    goto L_5306AF;
L_5306AF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x610u, &f);
    if ((f.cf || f.zf)) goto L_5306C0;
    goto L_5306B9;
L_5306B9:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x610u));
L_5306C0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_5306D9;
    goto L_5306C7;
L_5306C7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ebx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
L_5306D9:
    ecx = (uint32_t)((uint32_t)0xAu);
    edx = (uint32_t)((uint32_t)0x640u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_5306E6:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530711;
    goto L_5306EB;
L_5306EB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_5306F5;
    goto L_5306F2;
L_5306F2:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
L_5306F5:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_530711;
    goto L_5306FC;
L_5306FC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ebx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    TS8((uint32_t)(edi + eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_530711:
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_5306E6;
    goto L_53071C;
L_53071C:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (!f.zf) goto L_5307B9;
    goto L_530724;
L_530724:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_530750;
    goto L_53072A;
L_53072A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.cf || f.zf)) goto L_530739;
    goto L_530732;
L_530732:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x6u));
L_530739:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_530744;
    goto L_530740;
L_530740:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530750;
L_530744:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_530750:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xEEu), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_530776;
    goto L_530757;
L_530757:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.cf || f.zf)) goto L_530766;
    goto L_53075F;
L_53075F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x6u));
L_530766:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_530776;
    goto L_53076D;
L_53076D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
L_530776:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCAu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5307B9;
    goto L_530784;
L_530784:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    TS8((uint32_t)(eax + 0xCAu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5307B9;
    goto L_530795;
L_530795:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x120u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x814u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5307AFu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
L_5307B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5307C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5307C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xBu))) << 8);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x5Eu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(eax + ecx*4));
L_530800:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530810;
    goto L_530808;
L_530808:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_530810;
    goto L_53080D;
L_53080D:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
L_530810:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530833;
    goto L_530818;
L_530818:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530824;
    goto L_530820;
L_530820:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530830;
L_530824:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_530830:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_530833:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530856;
    goto L_53083B;
L_53083B:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (f.cf) goto L_530847;
    goto L_530843;
L_530843:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    goto L_530853;
L_530847:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx + ecx))) << 8);
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_530853:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_530856:
    ecx = (uint32_t)(((uint8_t)ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(edx); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    if ((f.cf || f.zf)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u))); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_530800;
    goto L_53088A;
L_53088A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5308A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5308A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)((uint32_t)(eax*2 + 0x5Eu));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5308CD;
    goto L_5308C5;
L_5308C5:
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_5308CD;
    goto L_5308CA;
L_5308CA:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_5308CD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5308EF;
    goto L_5308D5;
L_5308D5:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_5308E1;
    goto L_5308DD;
L_5308DD:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5308F2;
L_5308E1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_5308F2;
L_5308EF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
L_5308F2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53092E;
    goto L_5308FA;
L_5308FA:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530913;
    goto L_530902;
L_530902:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_530913:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53092E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    esi = (uint32_t)(add32(esi, (uint32_t)0x66u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53096B;
    goto L_530963;
L_530963:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_53096B;
    goto L_530968;
L_530968:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
L_53096B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53098C;
    goto L_530972;
L_530972:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_53097E;
    goto L_53097A;
L_53097A:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    goto L_53098F;
L_53097E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax))) << 8);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_53098F;
L_53098C:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
L_53098F:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5309B5;
    goto L_530996;
L_530996:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_5309A4;
    goto L_53099E;
L_53099E:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_5309BB;
L_5309A4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_5309BB;
L_5309B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
L_5309BB:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5309DC;
    goto L_5309C2;
L_5309C2:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_5309CE;
    goto L_5309CA;
L_5309CA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5309DF;
L_5309CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_5309DF;
L_5309DC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_5309DF:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530A00;
    goto L_5309E6;
L_5309E6:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_5309F2;
    goto L_5309EE;
L_5309EE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530A03;
L_5309F2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530A03;
L_530A00:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530A03:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Au, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530A5B;
    goto L_530A53;
L_530A53:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_530A5B;
    goto L_530A58;
L_530A58:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
L_530A5B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530A7C;
    goto L_530A62;
L_530A62:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530A6E;
    goto L_530A6A;
L_530A6A:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    goto L_530A7F;
L_530A6E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax))) << 8);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530A7F;
L_530A7C:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
L_530A7F:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530AA5;
    goto L_530A86;
L_530A86:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530A94;
    goto L_530A8E;
L_530A8E:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_530AAB;
L_530A94:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530AAB;
L_530AA5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
L_530AAB:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530ACC;
    goto L_530AB2;
L_530AB2:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530ABE;
    goto L_530ABA;
L_530ABA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530ACF;
L_530ABE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530ACF;
L_530ACC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530ACF:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530AF0;
    goto L_530AD6;
L_530AD6:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530AE2;
    goto L_530ADE;
L_530ADE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530AF3;
L_530AE2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530AF3;
L_530AF0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530AF3:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530B47;
    goto L_530B3A;
L_530B3A:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x24u, &f);
    if ((f.cf || f.zf)) goto L_530B47;
    goto L_530B40;
L_530B40:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x24u));
L_530B47:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530B68;
    goto L_530B4E;
L_530B4E:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530B5A;
    goto L_530B56;
L_530B56:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    goto L_530B6B;
L_530B5A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax))) << 8);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530B6B;
L_530B68:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
L_530B6B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530B91;
    goto L_530B72;
L_530B72:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530B80;
    goto L_530B7A;
L_530B7A:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_530B97;
L_530B80:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530B97;
L_530B91:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
L_530B97:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530BB8;
    goto L_530B9E;
L_530B9E:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530BAA;
    goto L_530BA6;
L_530BA6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530BBB;
L_530BAA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530BBB;
L_530BB8:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530BBB:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530BDC;
    goto L_530BC2;
L_530BC2:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530BCE;
    goto L_530BCA;
L_530BCA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530BDF;
L_530BCE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530BDF;
L_530BDC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530BDF:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530C37;
    goto L_530C2A;
L_530C2A:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x28u, &f);
    if ((f.cf || f.zf)) goto L_530C37;
    goto L_530C30;
L_530C30:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x28u));
L_530C37:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530C58;
    goto L_530C3E;
L_530C3E:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530C4A;
    goto L_530C46;
L_530C46:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    goto L_530C5B;
L_530C4A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax))) << 8);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530C5B;
L_530C58:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
L_530C5B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530C81;
    goto L_530C62;
L_530C62:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530C70;
    goto L_530C6A;
L_530C6A:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_530C87;
L_530C70:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530C87;
L_530C81:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
L_530C87:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530CA8;
    goto L_530C8E;
L_530C8E:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530C9A;
    goto L_530C96;
L_530C96:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530CAB;
L_530C9A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530CAB;
L_530CA8:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530CAB:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530CCC;
    goto L_530CB2;
L_530CB2:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530CBE;
    goto L_530CBA;
L_530CBA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530CCF;
L_530CBE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530CCF;
L_530CCC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530CCF:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530D27;
    goto L_530D1A;
L_530D1A:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x2Cu, &f);
    if ((f.cf || f.zf)) goto L_530D27;
    goto L_530D20;
L_530D20:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x2Cu));
L_530D27:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530D48;
    goto L_530D2E;
L_530D2E:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530D3A;
    goto L_530D36;
L_530D36:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    goto L_530D4B;
L_530D3A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax))) << 8);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530D4B;
L_530D48:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
L_530D4B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530D71;
    goto L_530D52;
L_530D52:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530D60;
    goto L_530D5A;
L_530D5A:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_530D77;
L_530D60:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530D77;
L_530D71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
L_530D77:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530D98;
    goto L_530D7E;
L_530D7E:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530D8A;
    goto L_530D86;
L_530D86:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530D9B;
L_530D8A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530D9B;
L_530D98:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530D9B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530DBC;
    goto L_530DA2;
L_530DA2:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530DAE;
    goto L_530DAA;
L_530DAA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530DBF;
L_530DAE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530DBF;
L_530DBC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530DBF:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530E17;
    goto L_530E0A;
L_530E0A:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x30u, &f);
    if ((f.cf || f.zf)) goto L_530E17;
    goto L_530E10;
L_530E10:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x30u));
L_530E17:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530E38;
    goto L_530E1E;
L_530E1E:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530E2A;
    goto L_530E26;
L_530E26:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    goto L_530E3B;
L_530E2A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax))) << 8);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530E3B;
L_530E38:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
L_530E3B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530E61;
    goto L_530E42;
L_530E42:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530E50;
    goto L_530E4A;
L_530E4A:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_530E67;
L_530E50:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530E67;
L_530E61:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
L_530E67:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530E88;
    goto L_530E6E;
L_530E6E:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530E7A;
    goto L_530E76;
L_530E76:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530E8B;
L_530E7A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530E8B;
L_530E88:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530E8B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_530EAC;
    goto L_530E92;
L_530E92:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_530E9E;
    goto L_530E9A;
L_530E9A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_530EAF;
L_530E9E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_530EAF;
L_530EAC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_530EAF:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0xD971u);
    eax = (uint32_t)((uint32_t)(esi + edi));
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (f.cf) goto L_530F9F;
    goto L_530F18;
L_530F18:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x3193u);
L_530F30:
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ TL8((uint32_t)(esi))), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)edx), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x58BFu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)eax), ((uint16_t)ecx), &f));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint8_t)ebx));
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ TL8((uint32_t)(eax + edi))), &f));
    eax = (uint32_t)((uint32_t)0x3193u);
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)edx), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x58BFu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)eax), ((uint16_t)ecx), &f));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
    eax = (uint32_t)((uint32_t)0x3193u);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.cf) goto L_530F30;
    goto L_530F94;
L_530F94:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_530F9F:
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_530FAE;
    goto L_530FA3;
L_530FA3:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ eax), &f));
L_530FAE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_530FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530FC0:
    (void)sub32(ecx, (uint32_t)0x850u, &f);
    if (f.zf) goto L_530FDB;
    goto L_530FC8;
L_530FC8:
    (void)sub32(ecx, (uint32_t)0x640u, &f);
    if (f.zf) goto L_530FDB;
    goto L_530FD0;
L_530FD0:
    (void)sub32(ecx, (uint32_t)0x610u, &f);
    if (f.zf) goto L_530FDB;
    goto L_530FD8;
L_530FD8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_530FDB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_530FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_530FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_530FFC;
    goto L_530FED;
L_530FED:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x530FF5u; SPILL(); f_531040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_530FFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_53100F;
    goto L_531000;
L_531000:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531008u; SPILL(); f_5310C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53100F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_531036;
    goto L_531016;
L_531016:
    (void)sub32(edx, (uint32_t)0x850u, &f);
    if (!f.zf) goto L_531036;
    goto L_53101E;
L_53101E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_531036;
    goto L_531025;
L_531025:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53102Du; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_531036:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_531000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_531000:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531008u; SPILL(); f_5310C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_531040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_531040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5310AF;
    goto L_53104C;
L_53104C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5310AF;
    goto L_531053;
L_531053:
    (void)sub32(edx, (uint32_t)0x610u, &f);
    if (!f.zf) goto L_5310AF;
    goto L_53105B;
L_53105B:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531062u; SPILL(); f_4FD320(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_531072;
    goto L_531066;
L_531066:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi), (uint16_t)((uint16_t)0x101u));
    esp -= 4; M32(esp) = 0x531072u; SPILL(); f_52F120(c); RELOAD();
L_531072:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5310AF;
    goto L_531079;
L_531079:
    { uint32_t v_ = 0x5E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531085u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(esi + 0x5u), (uint8_t)((uint8_t)0x2u));
    eax = (uint32_t)((uint32_t)(edi + 0x5E0u));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x820u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5310A1u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(esi + 0x6u), (uint8_t)((uint8_t)0x3u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5310AF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5310C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5310C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53112F;
    goto L_5310CC;
L_5310CC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53112F;
    goto L_5310D3;
L_5310D3:
    (void)sub32(edx, (uint32_t)0x640u, &f);
    if (!f.zf) goto L_53112F;
    goto L_5310DB;
L_5310DB:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5310E2u; SPILL(); f_4FD320(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5310F2;
    goto L_5310E6;
L_5310E6:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi), (uint16_t)((uint16_t)0x101u));
    esp -= 4; M32(esp) = 0x5310F2u; SPILL(); f_52F120(c); RELOAD();
L_5310F2:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53112F;
    goto L_5310F9;
L_5310F9:
    { uint32_t v_ = 0x610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531105u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(esi + 0x5u), (uint8_t)((uint8_t)0x2u));
    eax = (uint32_t)((uint32_t)(edi + 0x610u));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x820u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531121u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(esi + 0x6u), (uint8_t)((uint8_t)0x3u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53112F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_531140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_531140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0x278u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0x878u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53116A;
    goto L_53115F;
L_53115F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x531166u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_531195;
    goto L_53116A;
L_53116A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_531195;
    goto L_531175;
L_531175:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531185;
    goto L_531181;
L_531181:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_531189;
L_531185:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_531189:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531195u; SPILL(); f_5065A0(c); RELOAD();
L_531195:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5311A6;
    goto L_53119C;
L_53119C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5311A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5311B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5311B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A0689u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_531219;
    goto L_531200;
L_531200:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53120Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531216u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531219:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531226u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53122Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531234u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531242u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_531262;
    goto L_531253;
L_531253:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x257u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531260u; SPILL(); f_554780(c); RELOAD();
    goto L_531264;
L_531262:
    eax = (uint32_t)(logic32(0, &f));
L_531264:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531279u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53129B;
    goto L_531282;
L_531282:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531289u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531291u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531298u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53129B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5312A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5312A9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5312B0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5312BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5312E9;
    goto L_5312CF;
L_5312CF:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537A40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5312E7u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5312EB;
L_5312E9:
    eax = (uint32_t)(logic32(0, &f));
L_5312EB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531300u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531322;
    goto L_531309;
L_531309:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531310u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531318u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53131Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531322:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531329u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531330u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531337u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531345u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_531370;
    goto L_531356;
L_531356:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x538DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53136Eu; SPILL(); f_553EE0(c); RELOAD();
    goto L_531372;
L_531370:
    eax = (uint32_t)(logic32(0, &f));
L_531372:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531387u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5313A9;
    goto L_531390;
L_531390:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531397u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53139Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5313A6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5313A9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5313B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5313B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5313BEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5313CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5313F7;
    goto L_5313DD;
L_5313DD:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x343u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x536E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5313F5u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5313F9;
L_5313F7:
    eax = (uint32_t)(logic32(0, &f));
L_5313F9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53140Eu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531430;
    goto L_531417;
L_531417:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x53141Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531426u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53142Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531430:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531437u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53143Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531445u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531453u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53147E;
    goto L_531464;
L_531464:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x538640u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53147Cu; SPILL(); f_553EE0(c); RELOAD();
    goto L_531480;
L_53147E:
    eax = (uint32_t)(logic32(0, &f));
L_531480:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531495u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5314B7;
    goto L_53149E;
L_53149E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5314A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5314ADu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5314B4u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5314B7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5314BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5314C5u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5314CCu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5314D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53152E;
    goto L_5314E7;
L_5314E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5314F4u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x53150Eu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    goto L_531530;
L_53152E:
    edi = (uint32_t)(logic32(0, &f));
L_531530:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531545u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x17u);
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_531586;
    goto L_53156D;
L_53156D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531574u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53157Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531583u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531586:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x531591u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531598u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53159Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5315ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_531601;
    goto L_5315BA;
L_5315BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5315C7u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5315E1u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    goto L_531603;
L_531601:
    edi = (uint32_t)(logic32(0, &f));
L_531603:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531618u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53163A;
    goto L_531621;
L_531621:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531628u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531630u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531637u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53163A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x531645u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53164Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531653u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531660u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5316B1;
    goto L_53166E;
L_53166E:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53167Bu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5316AFu; SPILL(); f_5556C0(c); RELOAD();
    goto L_5316B6;
L_5316B1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    eax = (uint32_t)(logic32(0, &f));
L_5316B6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5316CBu; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5316F5;
    goto L_5316D7;
L_5316D7:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5316F5;
    goto L_5316EA;
L_5316EA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5316F2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5316F5:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x531711u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_531720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_531720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A07A6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_531789;
    goto L_531770;
L_531770:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531777u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53177Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531786u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531789:
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531796u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53179Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5317A4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5317B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5317D2;
    goto L_5317C3;
L_5317C3:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5317D0u; SPILL(); f_554780(c); RELOAD();
    goto L_5317D4;
L_5317D2:
    eax = (uint32_t)(logic32(0, &f));
L_5317D4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5317E9u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53180B;
    goto L_5317F2;
L_5317F2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5317F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531801u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531808u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53180B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531812u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531819u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531820u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53182Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_531859;
    goto L_53183F;
L_53183F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x199u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531857u; SPILL(); f_553EE0(c); RELOAD();
    goto L_53185B;
L_531859:
    eax = (uint32_t)(logic32(0, &f));
L_53185B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531870u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531892;
    goto L_531879;
L_531879:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531880u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531888u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53188Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531892:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531899u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5318A0u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5318A7u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5318B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5318E0;
    goto L_5318C6;
L_5318C6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x99u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5318DEu; SPILL(); f_553EE0(c); RELOAD();
    goto L_5318E2;
L_5318E0:
    eax = (uint32_t)(logic32(0, &f));
L_5318E2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5318F7u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531919;
    goto L_531900;
L_531900:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531907u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53190Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531916u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531919:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531920u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531927u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53192Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53193Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_531967;
    goto L_53194D;
L_53194D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1ABu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531965u; SPILL(); f_553EE0(c); RELOAD();
    goto L_531969;
L_531967:
    eax = (uint32_t)(logic32(0, &f));
L_531969:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53197Eu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5319A0;
    goto L_531987;
L_531987:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53198Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531996u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53199Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5319A0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5319A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5319AEu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5319B5u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5319C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5319EE;
    goto L_5319D4;
L_5319D4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5319ECu; SPILL(); f_553EE0(c); RELOAD();
    goto L_5319F0;
L_5319EE:
    eax = (uint32_t)(logic32(0, &f));
L_5319F0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531A05u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531A27;
    goto L_531A0E;
L_531A0E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531A15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531A1Du; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531A24u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531A27:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531A2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531A35u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531A3Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531A4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_531A75;
    goto L_531A5B;
L_531A5B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1ADu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531A73u; SPILL(); f_553EE0(c); RELOAD();
    goto L_531A77;
L_531A75:
    eax = (uint32_t)(logic32(0, &f));
L_531A77:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531A8Cu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531AAE;
    goto L_531A95;
L_531A95:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531A9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531AA4u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531AABu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531AAE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531AB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531ABCu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531AC3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531AD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_531AFC;
    goto L_531AE2;
L_531AE2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1AEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531AFAu; SPILL(); f_553EE0(c); RELOAD();
    goto L_531AFE;
L_531AFC:
    eax = (uint32_t)(logic32(0, &f));
L_531AFE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531B13u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531B35;
    goto L_531B1C;
L_531B1C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531B23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531B2Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531B32u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531B35:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531B3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531B43u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531B4Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531B58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_531B83;
    goto L_531B69;
L_531B69:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531B81u; SPILL(); f_553EE0(c); RELOAD();
    goto L_531B85;
L_531B83:
    eax = (uint32_t)(logic32(0, &f));
L_531B85:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531B9Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531BBC;
    goto L_531BA3;
L_531BA3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531BAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531BB2u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531BB9u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531BBC:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x531BC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531BCAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531BD1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531BDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_531C33;
    goto L_531BEC;
L_531BEC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531BF9u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x531C13u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    goto L_531C35;
L_531C33:
    ebx = (uint32_t)(logic32(0, &f));
L_531C35:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531C4Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x5u);
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_531C8B;
    goto L_531C72;
L_531C72:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531C79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531C81u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531C88u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531C8B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x531C96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531C9Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531CA4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531CB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_531D06;
    goto L_531CBF;
L_531CBF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531CCCu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x531CE6u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    goto L_531D08;
L_531D06:
    ebx = (uint32_t)(logic32(0, &f));
L_531D08:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531D1Du; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_531D3F;
    goto L_531D26;
L_531D26:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x531D2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531D35u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531D3Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531D3F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x531D4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531D51u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531D58u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531D65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_531DB6;
    goto L_531D73;
L_531D73:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x531D80u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531DB4u; SPILL(); f_5556C0(c); RELOAD();
    goto L_531DBB;
L_531DB6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    eax = (uint32_t)(logic32(0, &f));
L_531DBB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x11u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531DD0u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_531DFA;
    goto L_531DDC;
L_531DDC:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_531DFA;
    goto L_531DEF;
L_531DEF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531DF7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_531DFA:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x531E16u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_531E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_531E20:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A086Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)0x350u);
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_531ECA;
    goto L_531EAD;
L_531EAD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x531EB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531EC0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531EC7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531ECA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x531ED5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531EDCu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531EE3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531EF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_531F4B;
    goto L_531EFE;
L_531EFE:
    { uint32_t v_ = 0x5CF5BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x531F0Bu; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    ecx = (uint32_t)(edi);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531F49u; SPILL(); f_5556C0(c); RELOAD();
    goto L_531F4D;
L_531F4B:
    eax = (uint32_t)(logic32(0, &f));
L_531F4D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x3u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x531F62u; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_531F8E;
    goto L_531F70;
L_531F70:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_531F8E;
    goto L_531F83;
L_531F83:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531F8Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_531F8E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x6u);
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x52DF80u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_531FD3;
    goto L_531FB6;
L_531FB6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x531FC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x531FC9u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531FD0u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_531FD3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x531FDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x531FE5u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x531FECu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x531FF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53204E;
    goto L_532007;
L_532007:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532014u; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x53202Eu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x6u));
    goto L_532050;
L_53204E:
    edi = (uint32_t)(logic32(0, &f));
L_532050:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x532065u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53208B;
    goto L_53206E;
L_53206E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x532079u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532081u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532088u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53208B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532096u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53209Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5320A4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5320B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x9u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_532103;
    goto L_5320BF;
L_5320BF:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x5320CCu; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xBu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532101u; SPILL(); f_5556C0(c); RELOAD();
    goto L_532105;
L_532103:
    eax = (uint32_t)(logic32(0, &f));
L_532105:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xCu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53211Au; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_532146;
    goto L_532128;
L_532128:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_532146;
    goto L_53213B;
L_53213B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532143u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_532146:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x532161u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_532026(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_532026:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(ecx >> 8)), &f));
    if (--ecx) goto L_53206E;
    { SPILL(); rt_call(c, 0x53202Cu); return; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x6u));
    goto L_532050;
L_532050:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x532065u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53208B;
    goto L_53206E;
L_53206E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x532079u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532081u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532088u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53208B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532096u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53209Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5320A4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5320B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x9u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_532103;
    goto L_5320BF;
L_5320BF:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x5320CCu; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xBu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532101u; SPILL(); f_5556C0(c); RELOAD();
    goto L_532105;
L_532103:
    eax = (uint32_t)(logic32(0, &f));
L_532105:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xCu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53211Au; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_532146;
    goto L_532128;
L_532128:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_532146;
    goto L_53213B;
L_53213B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532143u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_532146:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x532161u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_53206E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53206E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x532079u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532081u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532088u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532096u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53209Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5320A4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5320B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x9u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_532103;
    goto L_5320BF;
L_5320BF:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x5320CCu; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xBu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532101u; SPILL(); f_5556C0(c); RELOAD();
    goto L_532105;
L_532103:
    eax = (uint32_t)(logic32(0, &f));
L_532105:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xCu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53211Au; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_532146;
    goto L_532128;
L_532128:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_532146;
    goto L_53213B;
L_53213B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532143u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_532146:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x532161u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_532170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_532170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A097Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_5321D6;
    goto L_5321BD;
L_5321BD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5321C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5321CCu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5321D3u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5321D6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5321E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5321E8u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5321EFu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5321FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53221D;
    goto L_53220E;
L_53220E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x314u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53221Bu; SPILL(); f_554780(c); RELOAD();
    goto L_53221F;
L_53221D:
    eax = (uint32_t)(logic32(0, &f));
L_53221F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x532234u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    if (!f.zf) goto L_532283;
    goto L_53226A;
L_53226A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x532271u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532279u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532280u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_532283:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53228Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532295u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53229Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5322AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53230A;
    goto L_5322BB;
L_5322BB:
    { uint32_t v_ = 0x5CF5B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5322C8u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ebx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633B18u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43910000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7DFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532308u; SPILL(); f_5556C0(c); RELOAD();
    goto L_53230C;
L_53230A:
    eax = (uint32_t)(logic32(0, &f));
L_53230C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x532321u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_53234B;
    goto L_53232D;
L_53232D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53234B;
    goto L_532340;
L_532340:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532348u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53234B:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53236D;
    goto L_532354;
L_532354:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53235Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532363u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53236Au; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53236D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532378u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53237Fu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532386u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532394u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5323BA;
    goto L_5323A5;
L_5323A5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x539E90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5323B8u; SPILL(); f_554900(c); RELOAD();
    goto L_5323BC;
L_5323BA:
    eax = (uint32_t)(logic32(0, &f));
L_5323BC:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x17Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5323D2u; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x325u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5323DFu; SPILL(); f_554E50(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B94u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633CF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    esp -= 4; M32(esp) = 0x532401u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_532423;
    goto L_53240A;
L_53240A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x532411u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532419u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532420u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_532423:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53242Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532435u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53243Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532449u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53249E;
    goto L_532457;
L_532457:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532464u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x53247Eu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    goto L_5324A0;
L_53249E:
    edi = (uint32_t)(logic32(0, &f));
L_5324A0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5324B5u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x9u);
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_5324FA;
    goto L_5324DD;
L_5324DD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5324E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5324F0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5324F7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5324FA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53250Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532513u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532520u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_532575;
    goto L_53252E;
L_53252E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53253Bu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x532555u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    goto L_532577;
L_532575:
    edi = (uint32_t)(logic32(0, &f));
L_532577:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53258Cu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5325B2;
    goto L_532595;
L_532595:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5325A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5325A8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5325AFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5325B2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5325BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5325C4u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5325CBu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5325D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_532627;
    goto L_5325E6;
L_5325E6:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5325F3u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532625u; SPILL(); f_5556C0(c); RELOAD();
    goto L_532629;
L_532627:
    eax = (uint32_t)(logic32(0, &f));
L_532629:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x11u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53263Eu; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_532668;
    goto L_53264A;
L_53264A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_532668;
    goto L_53265D;
L_53265D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532665u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_532668:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x532684u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_532690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_532690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A0AC0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ebx + 0x12u), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)((uint32_t)(eax + 0x3u));
L_5326D4:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5326E4u; SPILL(); f_4E9540(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5326D4;
    goto L_5326EA;
L_5326EA:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_532712;
    goto L_5326F9;
L_5326F9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x532700u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532708u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53270Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_532712:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53271Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532724u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53272Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532738u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_532755;
    goto L_532746;
L_532746:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x532753u; SPILL(); f_554780(c); RELOAD();
    goto L_532757;
L_532755:
    eax = (uint32_t)(logic32(0, &f));
L_532757:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53276Cu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53278E;
    goto L_532775;
L_532775:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53277Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532784u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53278Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53278E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532799u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5327A0u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5327A7u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5327B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_532834;
    goto L_5327C2;
L_5327C2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5327C9u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x27Du; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x538D70u));
    esp -= 4; M32(esp) = 0x532811u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x53281Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_53282E;
    goto L_53281E;
L_53281E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_53282E:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    goto L_532836;
L_532834:
    esi = (uint32_t)(logic32(0, &f));
L_532836:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53284Bu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53286D;
    goto L_532854;
L_532854:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53285Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532863u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53286Au; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53286D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532878u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53287Fu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532886u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532893u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_532913;
    goto L_5328A1;
L_5328A1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5328A8u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x4A2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x535B90u));
    esp -= 4; M32(esp) = 0x5328F0u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5328F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_53290D;
    goto L_5328FD;
L_5328FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_53290D:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    goto L_532915;
L_532913:
    esi = (uint32_t)(logic32(0, &f));
L_532915:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53292Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53294C;
    goto L_532933;
L_532933:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53293Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532942u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532949u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53294C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532957u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53295Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532965u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532972u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5329F2;
    goto L_532980;
L_532980:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x532987u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x30Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x538E00u));
    esp -= 4; M32(esp) = 0x5329CFu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5329D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5329EC;
    goto L_5329DC;
L_5329DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_5329EC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    goto L_5329F4;
L_5329F2:
    esi = (uint32_t)(logic32(0, &f));
L_5329F4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x532A09u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_532A2B;
    goto L_532A12;
L_532A12:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x532A19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532A21u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532A28u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_532A2B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532A36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532A3Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532A44u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532A51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_532AD1;
    goto L_532A5F;
L_532A5F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x532A66u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x2CEu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x53E470u));
    esp -= 4; M32(esp) = 0x532AAEu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x532AB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_532ACB;
    goto L_532ABB;
L_532ABB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_532ACB:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    goto L_532AD3;
L_532AD1:
    esi = (uint32_t)(logic32(0, &f));
L_532AD3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x532AE8u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_532B0A;
    goto L_532AF1;
L_532AF1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x532AF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532B00u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532B07u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_532B0A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532B15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532B1Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532B23u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532B30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_532BB0;
    goto L_532B3E;
L_532B3E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x532B45u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x313u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x5385F0u));
    esp -= 4; M32(esp) = 0x532B8Du; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x532B96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_532BAA;
    goto L_532B9A;
L_532B9A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_532BAA:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    goto L_532BB2;
L_532BB0:
    esi = (uint32_t)(logic32(0, &f));
L_532BB2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x532BC7u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_532BE9;
    goto L_532BD0;
L_532BD0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x532BD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532BDFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532BE6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_532BE9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532BF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532BFBu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532C02u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532C0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_532C64;
    goto L_532C1D;
L_532C1D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532C2Au; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x532C44u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    goto L_532C66;
L_532C64:
    esi = (uint32_t)(logic32(0, &f));
L_532C66:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x532C7Bu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(ebx + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x5u);
    TS32((uint32_t)(ebx + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(ebx + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_532CBC;
    goto L_532CA3;
L_532CA3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x532CAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532CB2u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532CB9u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_532CBC:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532CC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532CCEu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532CD5u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532CE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_532D37;
    goto L_532CF0;
L_532CF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532CFDu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x532D17u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    goto L_532D39;
L_532D37:
    esi = (uint32_t)(logic32(0, &f));
L_532D39:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x532D4Eu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_532D70;
    goto L_532D57;
L_532D57:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x532D5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532D66u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532D6Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_532D70:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532D7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532D82u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532D89u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532D96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x11u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_532E38;
    goto L_532DA8;
L_532DA8:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x532DB5u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    eax = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x532DCEu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x14u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(esi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x15u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x58u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0CB8u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(edx));
    { uint32_t v_ = TL32((uint32_t)(edx + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532E32u; SPILL(); f_5558F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    goto L_532E3D;
L_532E38:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    esi = (uint32_t)(logic32(0, &f));
L_532E3D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x16u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x532E52u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_532E7E;
    goto L_532E60;
L_532E60:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_532E7E;
    goto L_532E73;
L_532E73:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532E7Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_532E7E:
    TS8((uint32_t)(ebx + 0x14u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ebx + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x1C8u), (uint32_t)((uint32_t)0x425C80u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x532EAAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_532EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_532EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A0D6Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x54u);
    edi = (uint32_t)((uint32_t)(eax + 0x10Cu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_532F44;
    goto L_532EFB;
L_532EFB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCF5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCF54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x532F0Eu; SPILL(); f_4E2B00(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCFA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCF54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFF83u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x532F25u; SPILL(); f_4E2B00(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCFA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCF54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFF82u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x532F3Cu; SPILL(); f_4B7730(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF82u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF83u)));
L_532F44:
    TS8((uint32_t)(0x659C45u), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    TS8((uint32_t)(0x760EA9u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x532F56u; SPILL(); f_556190(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)0x54u);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) { ecx = (uint32_t)(edx); }
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    TS8((uint32_t)(0x65A1DCu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_532FC4;
    goto L_532FA7;
L_532FA7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x532FB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x532FBAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532FC1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_532FC4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x532FCFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x532FD6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x532FDDu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x532FEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[2].u[0] = M32((uint32_t)(0x633C24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533089;
    goto L_533004;
L_533004:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633AE4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    c->xmm[0] = c->xmm[1];
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x42C80000u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x430C0000u));
    goto L_53308B;
L_533089:
    edi = (uint32_t)(logic32(0, &f));
L_53308B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x537050u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x537230u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5330DA;
    goto L_5330C1;
L_5330C1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5330C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5330D0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5330D7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5330DA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5330E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5330ECu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5330F3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533101u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533161;
    goto L_533112;
L_533112:
    { uint32_t v_ = 0x5CF598u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53311Fu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633AE4u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x42F00000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53315Fu; SPILL(); f_5556C0(c); RELOAD();
    goto L_533163;
L_533161:
    eax = (uint32_t)(logic32(0, &f));
L_533163:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533178u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5331A2;
    goto L_533184;
L_533184:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5331A2;
    goto L_533197;
L_533197:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53319Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5331A2:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5331C4;
    goto L_5331AB;
L_5331AB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5331B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5331BAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5331C1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5331C4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5331CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5331D6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5331DDu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5331EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533289;
    goto L_5331FC;
L_5331FC:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633AE4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633C24u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633C24u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43160000u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x433E0000u));
    goto L_53328B;
L_533289:
    edi = (uint32_t)(logic32(0, &f));
L_53328B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x537010u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5370D0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5332DA;
    goto L_5332C1;
L_5332C1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5332C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5332D0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5332D7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5332DA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5332E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5332ECu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5332F3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533301u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53335F;
    goto L_533312;
L_533312:
    { uint32_t v_ = 0x5CF598u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53331Fu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633AE4u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x432A0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53335Du; SPILL(); f_5556C0(c); RELOAD();
    goto L_533361;
L_53335F:
    eax = (uint32_t)(logic32(0, &f));
L_533361:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533376u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5333A0;
    goto L_533382;
L_533382:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5333A0;
    goto L_533395;
L_533395:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53339Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5333A0:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5333C2;
    goto L_5333A9;
L_5333A9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5333B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5333B8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5333BFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5333C2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5333CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5333D4u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5333DBu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5333E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533487;
    goto L_5333FA;
L_5333FA:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633AE4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633C24u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633C24u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43480000u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43700000u));
    goto L_533489;
L_533487:
    edi = (uint32_t)(logic32(0, &f));
L_533489:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x537090u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5373F0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5334D8;
    goto L_5334BF;
L_5334BF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5334C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5334CEu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5334D5u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5334D8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5334E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5334EAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5334F1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5334FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53355D;
    goto L_533510;
L_533510:
    { uint32_t v_ = 0x5CF598u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53351Du; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633AE4u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x435C0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53355Bu; SPILL(); f_5556C0(c); RELOAD();
    goto L_53355F;
L_53355D:
    eax = (uint32_t)(logic32(0, &f));
L_53355F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533574u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_53359E;
    goto L_533580;
L_533580:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFBu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53359E;
    goto L_533593;
L_533593:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53359Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53359E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5335C0;
    goto L_5335A7;
L_5335A7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5335AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5335B6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5335BDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5335C0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5335CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5335D2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5335D9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5335E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x15u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533607;
    goto L_5335F8;
L_5335F8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533605u; SPILL(); f_554780(c); RELOAD();
    goto L_533609;
L_533607:
    eax = (uint32_t)(logic32(0, &f));
L_533609:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53361Eu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_533640;
    goto L_533627;
L_533627:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53362Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533636u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53363Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533640:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53364Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533652u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533659u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533666u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x16u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5336E6;
    goto L_533674;
L_533674:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53367Bu; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x17u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x18Au; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x5336C3u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5336CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5336E0;
    goto L_5336D0;
L_5336D0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_5336E0:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x16u);
    goto L_5336E8;
L_5336E6:
    edi = (uint32_t)(logic32(0, &f));
L_5336E8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A80u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633C48u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x533714u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53373A;
    goto L_53371D;
L_53371D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x533728u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533730u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533737u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53373A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533745u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53374Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533753u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533760u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x18u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5337E0;
    goto L_53376E;
L_53376E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x533775u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x19u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x18Bu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x5337BDu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5337C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5337DA;
    goto L_5337CA;
L_5337CA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_5337DA:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x18u);
    goto L_5337E2;
L_5337E0:
    edi = (uint32_t)(logic32(0, &f));
L_5337E2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C78u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5337FEu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_533824;
    goto L_533807;
L_533807:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x533812u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53381Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533821u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533824:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53382Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533836u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53383Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53384Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Au);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5338CA;
    goto L_533858;
L_533858:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53385Fu; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Bu);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x2DEu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x5338A7u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5338B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5338C4;
    goto L_5338B4;
L_5338B4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_5338C4:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Au);
    goto L_5338CC;
L_5338CA:
    edi = (uint32_t)(logic32(0, &f));
L_5338CC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C98u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5338E8u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_533910;
    goto L_5338F7;
L_5338F7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5338FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533906u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53390Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533910:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53391Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533922u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533929u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533937u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Cu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533960;
    goto L_533948;
L_533948:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53395Eu; SPILL(); f_554900(c); RELOAD();
    goto L_533962;
L_533960:
    eax = (uint32_t)(logic32(0, &f));
L_533962:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533978u; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x18Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533985u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633CBCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esp -= 4; M32(esp) = 0x53399Cu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5339BE;
    goto L_5339A5;
L_5339A5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5339ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5339B4u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5339BBu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5339BE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5339C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5339D0u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5339D7u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5339E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Du);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533A0E;
    goto L_5339F6;
L_5339F6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533A0Cu; SPILL(); f_554900(c); RELOAD();
    goto L_533A10;
L_533A0E:
    eax = (uint32_t)(logic32(0, &f));
L_533A10:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x311u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533A26u; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x310u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533A33u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633CC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esp -= 4; M32(esp) = 0x533A4Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_533A6C;
    goto L_533A53;
L_533A53:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533A5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533A62u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533A69u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533A6C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533A77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533A7Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533A85u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533A92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Eu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533B12;
    goto L_533AA0;
L_533AA0:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x533AA7u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Fu);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x30Fu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x533AEFu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x533AF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_533B0C;
    goto L_533AFC;
L_533AFC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_533B0C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Eu);
    goto L_533B14;
L_533B12:
    edi = (uint32_t)(logic32(0, &f));
L_533B14:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(logic32(0, &f));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(0x633BF4u));
    c->xmm[3].u[0] = M32((uint32_t)(0x633CD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    TS16((uint32_t)(edi + 0x48u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x533B46u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_533B6E;
    goto L_533B55;
L_533B55:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533B5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533B64u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533B6Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533B6E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533B79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533B83u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533B8Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533B98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x20u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533BF9;
    goto L_533BA9;
L_533BA9:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x533BB6u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x22u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B7Cu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43A50000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533BF4u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_533C00;
L_533BF9:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_533C00:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_533C2A;
    goto L_533C0C;
L_533C0C:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFF7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_533C2A;
    goto L_533C1F;
L_533C1F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533C27u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_533C2A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533C3Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_533C5C;
    goto L_533C43;
L_533C43:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533C4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533C52u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533C59u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533C5C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533C67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533C6Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533C75u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533C82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x26u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533D02;
    goto L_533C90;
L_533C90:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x533C97u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x27u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x312u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x533CDFu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x533CE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_533CFC;
    goto L_533CEC;
L_533CEC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_533CFC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x26u);
    goto L_533D04;
L_533D02:
    edi = (uint32_t)(logic32(0, &f));
L_533D04:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)0x1u);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633C38u));
    c->xmm[3].u[0] = M32((uint32_t)(0x633CD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    TS16((uint32_t)(edi + 0x48u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x533D39u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_533D61;
    goto L_533D48;
L_533D48:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533D4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533D57u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533D5Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533D61:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533D6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533D73u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533D7Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533D88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x28u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533DB3;
    goto L_533D99;
L_533D99:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x539710u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533DB1u; SPILL(); f_553EE0(c); RELOAD();
    goto L_533DB5;
L_533DB3:
    eax = (uint32_t)(logic32(0, &f));
L_533DB5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533DD1u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x539030u));
    if (!f.zf) goto L_533E06;
    goto L_533DED;
L_533DED:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533DF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533DFCu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533E03u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533E06:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533E11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533E18u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533E1Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533E2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x29u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533E81;
    goto L_533E3A;
L_533E3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533E47u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Au);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x533E61u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Bu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x29u);
    goto L_533E83;
L_533E81:
    edi = (uint32_t)(logic32(0, &f));
L_533E83:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533E98u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x9u);
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x539460u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_533EDD;
    goto L_533EC0;
L_533EC0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x533ECBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533ED3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533EDAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533EDD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533EE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533EEFu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533EF6u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533F03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2Cu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533F58;
    goto L_533F11;
L_533F11:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533F1Eu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Du);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x533F38u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Eu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Cu);
    goto L_533F5A;
L_533F58:
    edi = (uint32_t)(logic32(0, &f));
L_533F5A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533F6Fu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x539610u));
    if (!f.zf) goto L_533FA8;
    goto L_533F8B;
L_533F8B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x533F96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533F9Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533FA5u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533FA8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533FB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533FBAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533FC1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533FCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2Fu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_534023;
    goto L_533FDC;
L_533FDC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533FE9u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x30u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x534003u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x31u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Fu);
    goto L_534025;
L_534023:
    edi = (uint32_t)(logic32(0, &f));
L_534025:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53403Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_534060;
    goto L_534043;
L_534043:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53404Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534056u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53405Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_534060:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53406Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534072u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534079u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534086u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x32u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5340D5;
    goto L_534094;
L_534094:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5340A1u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x34u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x10u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5340D3u; SPILL(); f_5556C0(c); RELOAD();
    goto L_5340D7;
L_5340D5:
    eax = (uint32_t)(logic32(0, &f));
L_5340D7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x35u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5340ECu; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_534116;
    goto L_5340F8;
L_5340F8:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFEFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_534116;
    goto L_53410B;
L_53410B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534113u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_534116:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x534132u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_53306F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53306F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)(edx >> 8)), &f));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x42C80000u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x430C0000u));
    goto L_53308B;
L_53308B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x537050u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x537230u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5330DA;
    goto L_5330C1;
L_5330C1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5330C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5330D0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5330D7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5330DA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5330E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5330ECu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5330F3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533101u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533161;
    goto L_533112;
L_533112:
    { uint32_t v_ = 0x5CF598u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53311Fu; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x3u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633AE4u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x42F00000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53315Fu; SPILL(); f_5556C0(c); RELOAD();
    goto L_533163;
L_533161:
    eax = (uint32_t)(logic32(0, &f));
L_533163:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533178u; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5331A2;
    goto L_533184;
L_533184:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5331A2;
    goto L_533197;
L_533197:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53319Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5331A2:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5331C4;
    goto L_5331AB;
L_5331AB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5331B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5331BAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5331C1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5331C4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5331CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5331D6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5331DDu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5331EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x7u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533289;
    goto L_5331FC;
L_5331FC:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633AE4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633C24u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633C24u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43160000u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x433E0000u));
    goto L_53328B;
L_533289:
    edi = (uint32_t)(logic32(0, &f));
L_53328B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x537010u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5370D0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5332DA;
    goto L_5332C1;
L_5332C1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5332C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5332D0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5332D7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5332DA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5332E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5332ECu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5332F3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533301u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53335F;
    goto L_533312;
L_533312:
    { uint32_t v_ = 0x5CF598u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53331Fu; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633AE4u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x432A0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53335Du; SPILL(); f_5556C0(c); RELOAD();
    goto L_533361;
L_53335F:
    eax = (uint32_t)(logic32(0, &f));
L_533361:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xBu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533376u; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5333A0;
    goto L_533382;
L_533382:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5333A0;
    goto L_533395;
L_533395:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53339Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5333A0:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5333C2;
    goto L_5333A9;
L_5333A9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5333B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5333B8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5333BFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5333C2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5333CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5333D4u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5333DBu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5333E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xEu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533487;
    goto L_5333FA;
L_5333FA:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633AE4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633C24u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633C24u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43480000u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43700000u));
    goto L_533489;
L_533487:
    edi = (uint32_t)(logic32(0, &f));
L_533489:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x537090u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5373F0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5334D8;
    goto L_5334BF;
L_5334BF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5334C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5334CEu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5334D5u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5334D8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5334E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5334EAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5334F1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5334FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53355D;
    goto L_533510;
L_533510:
    { uint32_t v_ = 0x5CF598u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53351Du; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x11u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633AE4u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x435C0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53355Bu; SPILL(); f_5556C0(c); RELOAD();
    goto L_53355F;
L_53355D:
    eax = (uint32_t)(logic32(0, &f));
L_53355F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x12u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533574u; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_53359E;
    goto L_533580;
L_533580:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFBu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53359E;
    goto L_533593;
L_533593:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53359Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53359E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5335C0;
    goto L_5335A7;
L_5335A7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5335AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5335B6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5335BDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5335C0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5335CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5335D2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5335D9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5335E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x15u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533607;
    goto L_5335F8;
L_5335F8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533605u; SPILL(); f_554780(c); RELOAD();
    goto L_533609;
L_533607:
    eax = (uint32_t)(logic32(0, &f));
L_533609:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53361Eu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_533640;
    goto L_533627;
L_533627:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53362Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533636u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53363Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533640:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53364Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533652u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533659u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533666u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x16u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5336E6;
    goto L_533674;
L_533674:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53367Bu; SPILL(); f_553D70(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x17u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x18Au; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x5336C3u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5336CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5336E0;
    goto L_5336D0;
L_5336D0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_5336E0:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x16u));
    goto L_5336E8;
L_5336E6:
    edi = (uint32_t)(logic32(0, &f));
L_5336E8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(esi);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A80u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633C48u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x533714u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53373A;
    goto L_53371D;
L_53371D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x533728u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533730u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533737u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53373A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533745u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53374Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533753u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533760u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5337E0;
    goto L_53376E;
L_53376E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x533775u; SPILL(); f_553D70(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x19u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x18Bu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x5337BDu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5337C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5337DA;
    goto L_5337CA;
L_5337CA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_5337DA:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x18u));
    goto L_5337E2;
L_5337E0:
    edi = (uint32_t)(logic32(0, &f));
L_5337E2:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C78u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5337FEu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_533824;
    goto L_533807;
L_533807:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x533812u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53381Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533821u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533824:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53382Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533836u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53383Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53384Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Au));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5338CA;
    goto L_533858;
L_533858:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53385Fu; SPILL(); f_553D70(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1Bu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x2DEu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x5338A7u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5338B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5338C4;
    goto L_5338B4;
L_5338B4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_5338C4:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1Au));
    goto L_5338CC;
L_5338CA:
    edi = (uint32_t)(logic32(0, &f));
L_5338CC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C98u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5338E8u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_533910;
    goto L_5338F7;
L_5338F7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5338FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533906u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53390Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533910:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53391Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533922u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533929u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533937u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533960;
    goto L_533948;
L_533948:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53395Eu; SPILL(); f_554900(c); RELOAD();
    goto L_533962;
L_533960:
    eax = (uint32_t)(logic32(0, &f));
L_533962:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533978u; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x18Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533985u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633CBCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esp -= 4; M32(esp) = 0x53399Cu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5339BE;
    goto L_5339A5;
L_5339A5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5339ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5339B4u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5339BBu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5339BE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5339C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5339D0u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5339D7u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5339E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Du));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533A0E;
    goto L_5339F6;
L_5339F6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533A0Cu; SPILL(); f_554900(c); RELOAD();
    goto L_533A10;
L_533A0E:
    eax = (uint32_t)(logic32(0, &f));
L_533A10:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x311u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533A26u; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x310u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533A33u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633CC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esp -= 4; M32(esp) = 0x533A4Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_533A6C;
    goto L_533A53;
L_533A53:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533A5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533A62u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533A69u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533A6C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533A77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533A7Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533A85u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533A92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Eu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533B12;
    goto L_533AA0;
L_533AA0:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x533AA7u; SPILL(); f_553D70(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1Fu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x30Fu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x533AEFu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x533AF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_533B0C;
    goto L_533AFC;
L_533AFC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_533B0C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1Eu));
    goto L_533B14;
L_533B12:
    edi = (uint32_t)(logic32(0, &f));
L_533B14:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(logic32(0, &f));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(0x633BF4u));
    c->xmm[3].u[0] = M32((uint32_t)(0x633CD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    TS16((uint32_t)(edi + 0x48u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x533B46u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_533B6E;
    goto L_533B55;
L_533B55:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533B5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533B64u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533B6Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533B6E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533B79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533B83u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533B8Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533B98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x20u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533BF9;
    goto L_533BA9;
L_533BA9:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x533BB6u; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x22u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x8u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B7Cu));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43A50000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533BF4u; SPILL(); f_555BA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    goto L_533C00;
L_533BF9:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x0u));
L_533C00:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_533C2A;
    goto L_533C0C;
L_533C0C:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFF7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_533C2A;
    goto L_533C1F;
L_533C1F:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533C27u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_533C2A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533C3Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_533C5C;
    goto L_533C43;
L_533C43:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533C4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533C52u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533C59u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533C5C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533C67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533C6Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533C75u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533C82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x26u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533D02;
    goto L_533C90;
L_533C90:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x533C97u; SPILL(); f_553D70(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x27u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x312u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(edi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x533CDFu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x533CE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_533CFC;
    goto L_533CEC;
L_533CEC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_533CFC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x26u));
    goto L_533D04;
L_533D02:
    edi = (uint32_t)(logic32(0, &f));
L_533D04:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)0x1u);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633C38u));
    c->xmm[3].u[0] = M32((uint32_t)(0x633CD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    TS16((uint32_t)(edi + 0x48u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x533D39u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_533D61;
    goto L_533D48;
L_533D48:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533D4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533D57u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533D5Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533D61:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533D6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533D73u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533D7Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533D88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x28u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_533DB3;
    goto L_533D99;
L_533D99:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x539710u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533DB1u; SPILL(); f_553EE0(c); RELOAD();
    goto L_533DB5;
L_533DB3:
    eax = (uint32_t)(logic32(0, &f));
L_533DB5:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533DD1u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x539030u));
    if (!f.zf) goto L_533E06;
    goto L_533DED;
L_533DED:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x533DF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533DFCu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533E03u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533E06:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533E11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533E18u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533E1Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533E2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x29u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533E81;
    goto L_533E3A;
L_533E3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533E47u; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Au));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x533E61u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Bu));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x29u));
    goto L_533E83;
L_533E81:
    edi = (uint32_t)(logic32(0, &f));
L_533E83:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533E98u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x9u);
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x539460u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_533EDD;
    goto L_533EC0;
L_533EC0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x533ECBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533ED3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533EDAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533EDD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533EE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533EEFu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533EF6u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533F03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x2Cu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_533F58;
    goto L_533F11;
L_533F11:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533F1Eu; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Du));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x533F38u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Eu));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Cu));
    goto L_533F5A;
L_533F58:
    edi = (uint32_t)(logic32(0, &f));
L_533F5A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x533F6Fu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x539610u));
    if (!f.zf) goto L_533FA8;
    goto L_533F8B;
L_533F8B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x533F96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x533F9Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533FA5u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_533FA8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x533FB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533FBAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x533FC1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x533FCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x2Fu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_534023;
    goto L_533FDC;
L_533FDC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x533FE9u; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x30u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x534003u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x31u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Fu));
    goto L_534025;
L_534023:
    edi = (uint32_t)(logic32(0, &f));
L_534025:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53403Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_534060;
    goto L_534043;
L_534043:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53404Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534056u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53405Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_534060:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53406Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534072u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534079u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534086u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x32u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5340D5;
    goto L_534094;
L_534094:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5340A1u; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x34u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x10u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5340D3u; SPILL(); f_5556C0(c); RELOAD();
    goto L_5340D7;
L_5340D5:
    eax = (uint32_t)(logic32(0, &f));
L_5340D7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x35u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5340ECu; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_534116;
    goto L_5340F8;
L_5340F8:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFEFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_534116;
    goto L_53410B;
L_53410B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534113u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_534116:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x534132u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_534000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534000:
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(edx))), &f));
    TS8((uint32_t)(ebx + 0xFFB91447u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xFFB91447u)), ((uint8_t)ecx), &f)));
    M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1);
    M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1);
    M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x31u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Fu));
    goto L_534025;
L_534025:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53403Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_534060;
    goto L_534043;
L_534043:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53404Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534056u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53405Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_534060:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53406Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534072u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534079u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534086u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x32u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5340D5;
    goto L_534094;
L_534094:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5340A1u; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x34u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x10u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5340D3u; SPILL(); f_5556C0(c); RELOAD();
    goto L_5340D7;
L_5340D5:
    eax = (uint32_t)(logic32(0, &f));
L_5340D7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x35u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5340ECu; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_534116;
    goto L_5340F8;
L_5340F8:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFEFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_534116;
    goto L_53410B;
L_53410B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534113u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_534116:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x534132u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_534140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A0E97u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_5341A6;
    goto L_53418D;
L_53418D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x534194u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53419Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5341A3u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5341A6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5341B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5341B8u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5341BFu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5341CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5341ED;
    goto L_5341DE;
L_5341DE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x27Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5341EBu; SPILL(); f_554780(c); RELOAD();
    goto L_5341EF;
L_5341ED:
    eax = (uint32_t)(logic32(0, &f));
L_5341EF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x534204u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_534226;
    goto L_53420D;
L_53420D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x534214u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53421Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534223u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_534226:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x534231u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534238u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53423Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53424Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_534274;
    goto L_53425E;
L_53425E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x253u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53A2D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534272u; SPILL(); f_554900(c); RELOAD();
    goto L_534276;
L_534274:
    eax = (uint32_t)(logic32(0, &f));
L_534276:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53428Cu; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x18Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534299u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5342A9u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5342CB;
    goto L_5342B2;
L_5342B2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5342B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5342C1u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5342C8u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5342CB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5342D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5342DDu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5342E4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5342F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_534319;
    goto L_534303;
L_534303:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x539E40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534317u; SPILL(); f_554900(c); RELOAD();
    goto L_53431B;
L_534319:
    eax = (uint32_t)(logic32(0, &f));
L_53431B:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534331u; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x18Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53433Eu; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53434Eu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534355u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_53435F;
    goto L_53435A;
L_53435A:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_53436D;
    goto L_53435F;
L_53435F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS8((uint32_t)(eax + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x555555u));
L_53436D:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53438F;
    goto L_534376;
L_534376:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53437Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534385u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53438Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53438F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53439Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5343A1u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5343A8u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5343B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5343DB;
    goto L_5343C3;
L_5343C3:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x346u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x536FC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5343D7u; SPILL(); f_554900(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_5343DD;
L_5343DB:
    edi = (uint32_t)(logic32(0, &f));
L_5343DD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5343F0u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = 0x18Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5343FCu; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53445E;
    goto L_534406;
L_534406:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534437u; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_53445E;
    goto L_53443B;
L_53443B:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633D00u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(edi + 0x44u)) = c->xmm[1].u[0];
L_53445E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53446Cu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534473u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_53447D;
    goto L_534478;
L_534478:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_534488;
    goto L_53447D;
L_53447D:
    TS8((uint32_t)(edi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x555555u));
L_534488:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5344B0;
    goto L_534497;
L_534497:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53449Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5344A6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5344ADu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5344B0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5344BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5344C2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5344C9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5344D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5344FA;
    goto L_5344E8;
L_5344E8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5344F8u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5344FC;
L_5344FA:
    eax = (uint32_t)(logic32(0, &f));
L_5344FC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    TS8((uint32_t)(eax + 0x2Du), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x534519u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53453B;
    goto L_534522;
L_534522:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x534529u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534531u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534538u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53453B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x534546u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53454Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534554u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534562u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53458B;
    goto L_534573;
L_534573:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x534C50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534589u; SPILL(); f_553EE0(c); RELOAD();
    goto L_53458D;
L_53458B:
    eax = (uint32_t)(logic32(0, &f));
L_53458D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5345A2u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x534900u));
    if (!f.zf) goto L_5345D4;
    goto L_5345BB;
L_5345BB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5345C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5345CAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5345D1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5345D4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5345DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5345E6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5345EDu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5345FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53464C;
    goto L_534608;
L_534608:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x534612u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x53462Cu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    goto L_53464E;
L_53464C:
    edi = (uint32_t)(logic32(0, &f));
L_53464E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x534663u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x9u);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x534A50u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_5346A5;
    goto L_534688;
L_534688:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x534693u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53469Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5346A2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5346A5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5346B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5346B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5346BEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5346CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53471D;
    goto L_5346D9;
L_5346D9:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5346E3u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5346FDu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    goto L_53471F;
L_53471D:
    edi = (uint32_t)(logic32(0, &f));
L_53471F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x534734u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x534BD0u));
    if (!f.zf) goto L_53476A;
    goto L_53474D;
L_53474D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x534758u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534760u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534767u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53476A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x534775u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53477Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534783u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534790u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xCu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5347E2;
    goto L_53479E;
L_53479E:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5347A8u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x5347C2u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    goto L_5347E4;
L_5347E2:
    edi = (uint32_t)(logic32(0, &f));
L_5347E4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5347F9u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53481F;
    goto L_534802;
L_534802:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53480Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534815u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53481Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53481F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53482Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534831u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534838u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534845u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_534893;
    goto L_534853;
L_534853:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x534860u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534891u; SPILL(); f_5556C0(c); RELOAD();
    goto L_534895;
L_534893:
    eax = (uint32_t)(logic32(0, &f));
L_534895:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5348AAu; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5348D6;
    goto L_5348B8;
L_5348B8:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5348D6;
    goto L_5348CB;
L_5348CB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5348D3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5348D6:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5348F2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_534306(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534306:
    { uint32_t v_ = M32(esp); esp += 4; TS32((uint32_t)(ecx), (uint32_t)(v_)); }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    { uint32_t v_ = 0x539E40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534317u; SPILL(); f_554900(c); RELOAD();
    goto L_53431B;
L_53431B:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534331u; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x18Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53433Eu; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53434Eu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534355u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_53435F;
    goto L_53435A;
L_53435A:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_53436D;
    goto L_53435F;
L_53435F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS8((uint32_t)(eax + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x555555u));
L_53436D:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53438F;
    goto L_534376;
L_534376:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53437Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534385u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53438Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53438F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53439Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5343A1u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5343A8u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5343B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x3u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5343DB;
    goto L_5343C3;
L_5343C3:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x346u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x536FC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5343D7u; SPILL(); f_554900(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_5343DD;
L_5343DB:
    edi = (uint32_t)(logic32(0, &f));
L_5343DD:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5343F0u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = 0x18Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5343FCu; SPILL(); f_554E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53445E;
    goto L_534406;
L_534406:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534437u; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_53445E;
    goto L_53443B;
L_53443B:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633D00u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(edi + 0x44u)) = c->xmm[1].u[0];
L_53445E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53446Cu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534473u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_53447D;
    goto L_534478;
L_534478:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_534488;
    goto L_53447D;
L_53447D:
    TS8((uint32_t)(edi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x555555u));
L_534488:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5344B0;
    goto L_534497;
L_534497:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x53449Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5344A6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5344ADu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5344B0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5344BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5344C2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5344C9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5344D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5344FA;
    goto L_5344E8;
L_5344E8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5344F8u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5344FC;
L_5344FA:
    eax = (uint32_t)(logic32(0, &f));
L_5344FC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    TS8((uint32_t)(eax + 0x2Du), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x534519u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53453B;
    goto L_534522;
L_534522:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x534529u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534531u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534538u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53453B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x534546u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53454Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534554u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534562u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53458B;
    goto L_534573;
L_534573:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x534C50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534589u; SPILL(); f_553EE0(c); RELOAD();
    goto L_53458D;
L_53458B:
    eax = (uint32_t)(logic32(0, &f));
L_53458D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5345A2u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x534900u));
    if (!f.zf) goto L_5345D4;
    goto L_5345BB;
L_5345BB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5345C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5345CAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5345D1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5345D4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5345DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5345E6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5345EDu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5345FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53464C;
    goto L_534608;
L_534608:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x534612u; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x53462Cu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x6u));
    goto L_53464E;
L_53464C:
    edi = (uint32_t)(logic32(0, &f));
L_53464E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x534663u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x9u);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x534A50u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_5346A5;
    goto L_534688;
L_534688:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x534693u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53469Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5346A2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5346A5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5346B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5346B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5346BEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5346CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x9u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53471D;
    goto L_5346D9;
L_5346D9:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5346E3u; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5346FDu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xBu));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x9u));
    goto L_53471F;
L_53471D:
    edi = (uint32_t)(logic32(0, &f));
L_53471F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x534734u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x534BD0u));
    if (!f.zf) goto L_53476A;
    goto L_53474D;
L_53474D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x534758u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534760u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534767u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53476A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x534775u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53477Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534783u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534790u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xCu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5347E2;
    goto L_53479E;
L_53479E:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5347A8u; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x5347C2u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xCu));
    goto L_5347E4;
L_5347E2:
    edi = (uint32_t)(logic32(0, &f));
L_5347E4:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5347F9u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53481F;
    goto L_534802;
L_534802:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53480Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534815u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53481Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53481F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53482Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534831u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534838u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534845u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_534893;
    goto L_534853;
L_534853:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x534860u; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x11u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534891u; SPILL(); f_5556C0(c); RELOAD();
    goto L_534895;
L_534893:
    eax = (uint32_t)(logic32(0, &f));
L_534895:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x12u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5348AAu; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5348D6;
    goto L_5348B8;
L_5348B8:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5348D6;
    goto L_5348CB;
L_5348CB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5348D3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5348D6:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5348F2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_534900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x53490Cu; SPILL(); f_539C50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_534910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(eax + esi*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53494A;
    goto L_53493D;
L_53493D:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_53494A;
    goto L_534943;
L_534943:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
L_53494A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53496C;
    goto L_534952;
L_534952:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_53495E;
    goto L_53495A;
L_53495A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_534970;
L_53495E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_534970;
L_53496C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x13u)));
L_534970:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53498Cu; SPILL(); f_50BAB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534993u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_534A35;
    goto L_53499C;
L_53499C:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_534A35;
    goto L_5349A5;
L_5349A5:
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5349C5;
    goto L_5349B8;
L_5349B8:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_5349C5;
    goto L_5349BE;
L_5349BE:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x4u));
L_5349C5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5349E6;
    goto L_5349CE;
L_5349CE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_5349DA;
    goto L_5349D6;
L_5349D6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5349E6;
L_5349DA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_5349E6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534A09;
    goto L_5349FC;
L_5349FC:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x6u, &f);
    if ((f.cf || f.zf)) goto L_534A09;
    goto L_534A02;
L_534A02:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x6u));
L_534A09:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534A2A;
    goto L_534A12;
L_534A12:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_534A1E;
    goto L_534A1A;
L_534A1A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_534A2A;
L_534A1E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_534A2A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x1u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(esi + 0xCDu), (uint8_t)(((uint8_t)ebx)));
L_534A35:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x126Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534A47u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_534A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x534A62u; SPILL(); f_534A90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_534A7C;
    goto L_534A66;
L_534A66:
    { uint32_t v_ = 0x534910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x534C50u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x534A77u; SPILL(); f_52D9F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_534A7C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534A82u; SPILL(); f_534910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_534A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    ebx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534AAEu; SPILL(); f_531140(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534ACE;
    goto L_534AC1;
L_534AC1:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_534ACE;
    goto L_534AC7;
L_534AC7:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
L_534ACE:
    edx = (uint32_t)(TL32((uint32_t)(esi + ebx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534B09;
    goto L_534AD7;
L_534AD7:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_534AED;
    goto L_534ADF;
L_534ADF:
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xEu)) = (uint8_t)(((uint8_t)ecx));
    goto L_534B0D;
L_534AED:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
    M8((uint32_t)(esp + 0xEu)) = (uint8_t)(((uint8_t)ecx));
    goto L_534B0D;
L_534B09:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xEu)));
L_534B0D:
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_534B1A;
    goto L_534B11;
L_534B11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_534B1A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(edi);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534B28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_534B6A;
    goto L_534B33;
L_534B33:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_534B6A;
    goto L_534B38;
L_534B38:
    eax = (uint32_t)(TL32((uint32_t)(esi + ebx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534B4E;
    goto L_534B41;
L_534B41:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_534B4E;
    goto L_534B47;
L_534B47:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x4u));
L_534B4E:
    eax = (uint32_t)((uint32_t)(esp + 0xEu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534B60u; SPILL(); f_4E9420(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(esp + 0xEu)), &f);
    if (!f.zf) goto L_534B11;
    goto L_534B6A;
L_534B6A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCDu)));
    ecx = (uint32_t)(edi);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534B7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_534BC3;
    goto L_534B80;
L_534B80:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_534BC3;
    goto L_534B85;
L_534B85:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534BA1;
    goto L_534B94;
L_534B94:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x6u, &f);
    if ((f.cf || f.zf)) goto L_534BA1;
    goto L_534B9A;
L_534B9A:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x6u));
L_534BA1:
    eax = (uint32_t)((uint32_t)(esp + 0xEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534BB1u; SPILL(); f_4E9420(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    (void)sub8(M8((uint32_t)(esp + 0xFu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_534B11;
    goto L_534BC3;
L_534BC3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_534BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534BF1u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_534C47;
    goto L_534BF5;
L_534BF5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0xEu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534C10u; SPILL(); f_50BAB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534C17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_534C2A;
    goto L_534C1C;
L_534C1C:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_534C2A;
    goto L_534C21;
L_534C21:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x1u));
L_534C2A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534C31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_534C47;
    goto L_534C36;
L_534C36:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_534C47;
    goto L_534C3B;
L_534C3B:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    TS8((uint32_t)(eax + 0xCDu), (uint8_t)((uint8_t)0x1u));
L_534C47:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_534C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534C50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534C74u; SPILL(); f_531140(c); RELOAD();
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    M8((uint32_t)(esp + 0x18u)) = (uint8_t)(((uint8_t)(ebx >> 8)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534C95;
    goto L_534C88;
L_534C88:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_534C95;
    goto L_534C8E;
L_534C8E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
L_534C95:
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534CB8;
    goto L_534C9E;
L_534C9E:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_534CAA;
    goto L_534CA6;
L_534CA6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_534CBC;
L_534CAA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_534CBC;
L_534CB8:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x13u)));
L_534CBC:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x13u)));
    (void)sub8(((uint8_t)(ebx >> 8)), ((uint8_t)ebx), &f);
    ecx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax + 0x8u))) << 8);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)(((uint8_t)(ebx >> 8)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534CE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_534D3E;
    goto L_534CE7;
L_534CE7:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_534D3E;
    goto L_534CEC;
L_534CEC:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534D08;
    goto L_534CFB;
L_534CFB:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_534D08;
    goto L_534D01;
L_534D01:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x4u));
L_534D08:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534D29;
    goto L_534D11;
L_534D11:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_534D1D;
    goto L_534D19;
L_534D19:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_534D29;
L_534D1D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_534D29:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub8(((uint8_t)(ebx >> 8)), ((uint8_t)ebx), &f);
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    M8((uint32_t)(esp + 0x14u)) = (uint8_t)(((uint8_t)eax));
L_534D3E:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(esi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax + 0xCDu))) << 8);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534D52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_534DA2;
    goto L_534D57;
L_534D57:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_534DA2;
    goto L_534D5C;
L_534D5C:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_534D77;
    goto L_534D6A;
L_534D6A:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x6u, &f);
    if ((f.cf || f.zf)) goto L_534D77;
    goto L_534D70;
L_534D70:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x6u));
L_534D77:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534D98;
    goto L_534D80;
L_534D80:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_534D8C;
    goto L_534D88;
L_534D88:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_534D98;
L_534D8C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_534D98:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    (void)sub8(((uint8_t)(ebx >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_534DAE;
    goto L_534DA2;
L_534DA2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_534ECD;
    goto L_534DAE;
L_534DAE:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534DC9;
    goto L_534DBC;
L_534DBC:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_534DC9;
    goto L_534DC2;
L_534DC2:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
L_534DC9:
    { uint32_t v_ = M32((uint32_t)(esp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534DD8u; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x534DDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_534E52;
    goto L_534DE4;
L_534DE4:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_534E52;
    goto L_534DE9;
L_534DE9:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)((uint32_t)(eax + edi*4));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534E0C;
    goto L_534DFF;
L_534DFF:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_534E0C;
    goto L_534E05;
L_534E05:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x4u));
L_534E0C:
    { uint32_t v_ = M32((uint32_t)(esp + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534E1Bu; SPILL(); f_4E9480(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_534E33;
    goto L_534E26;
L_534E26:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x6u, &f);
    if ((f.cf || f.zf)) goto L_534E33;
    goto L_534E2C;
L_534E2C:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x6u));
L_534E33:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_534E3C;
    goto L_534E37;
L_534E37:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0x2u), &f));
    goto L_534E3F;
L_534E3C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xFDu), &f));
L_534E3F:
    M8((uint32_t)(esp + 0x14u)) = (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534E52u; SPILL(); f_4E9480(c); RELOAD();
L_534E52:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534E5Du; SPILL(); f_4E9280(c); RELOAD();
    (void)sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x5u, &f);
    if (!f.zf) goto L_534ECD;
    goto L_534E64;
L_534E64:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534E74u; SPILL(); f_50A1D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20C0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534E86u; SPILL(); f_52C4C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x211u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x534E98u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x212u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x534EAAu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x213u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x534EBCu; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(0x7912E8u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_534ECD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x1DAu)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x20Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x40u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x534EEBu; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_534F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_534F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A1078u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x170u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0x12u), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_534F88;
    goto L_534F6F;
L_534F6F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x534F76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534F7Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534F85u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_534F88:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x534F93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x534F9Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x534FA1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x534FAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_534FCE;
    goto L_534FBF;
L_534FBF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4A2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x534FCCu; SPILL(); f_554780(c); RELOAD();
    goto L_534FD0;
L_534FCE:
    eax = (uint32_t)(logic32(0, &f));
L_534FD0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x534FE5u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_535007;
    goto L_534FEE;
L_534FEE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x534FF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x534FFDu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x535004u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_535007:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x535012u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535019u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x535020u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53502Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_535058;
    goto L_53503E;
L_53503E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4A7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x535054u; SPILL(); f_554900(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_53505A;
L_535058:
    esi = (uint32_t)(logic32(0, &f));
L_53505A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x4A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53506Du; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = 0x2D1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x535079u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = 0x4A9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x535085u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x535093u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5350B5;
    goto L_53509C;
L_53509C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5350A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5350ABu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5350B2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5350B5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5350C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5350C7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5350CEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5350DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53510A;
    goto L_5350EC;
L_5350EC:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x535102u; SPILL(); f_554900(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(eax);
    goto L_535114;
L_53510A:
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)((uint32_t)0x0u);
L_535114:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xECu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(eax)), &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_535175;
    goto L_535134;
L_535134:
    edi = (uint32_t)(eax);
L_535136:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53516A;
    goto L_53513F;
L_53513F:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x5C6FB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535155u; SPILL(); f_482A60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53516Au; SPILL(); f_555280(c); RELOAD();
L_53516A:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_535136;
    goto L_53516F;
L_53516F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
L_535175:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE8Cu)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x535188u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5351B0;
    goto L_535197;
L_535197:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53519Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5351A6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5351ADu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5351B0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5351BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5351C2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5351C9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5351D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_535201;
    goto L_5351E7;
L_5351E7:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5351FDu; SPILL(); f_554900(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_535203;
L_535201:
    ebx = (uint32_t)(logic32(0, &f));
L_535203:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535216u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = 0x18Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x535222u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x535230u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_535252;
    goto L_535239;
L_535239:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x535240u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x535248u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53524Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_535252:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53525Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535264u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53526Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x535278u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5352A3;
    goto L_535289;
L_535289:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53529Fu; SPILL(); f_554900(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_5352A5;
L_5352A3:
    ebx = (uint32_t)(logic32(0, &f));
L_5352A5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x322u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5352BDu; SPILL(); f_555010(c); RELOAD();
    { uint32_t v_ = 0x321u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5352CEu; SPILL(); f_555010(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5352DCu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5352FE;
    goto L_5352E5;
L_5352E5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x5352ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5352F4u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5352FBu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5352FE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x535309u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535310u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x535317u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x535324u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53534F;
    goto L_535335;
L_535335:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4A3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53534Bu; SPILL(); f_554900(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_535351;
L_53534F:
    ebx = (uint32_t)(logic32(0, &f));
L_535351:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(logic32(0, &f));
L_535360:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5C5BF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53538F;
    goto L_53536A;
L_53536A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53537Cu; SPILL(); f_482A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53538Du; SPILL(); f_555280(c); RELOAD();
    goto L_53539B;
L_53538F:
    { uint32_t v_ = 0x4A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53539Bu; SPILL(); f_554E50(c); RELOAD();
L_53539B:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x1Cu, &f);
    if (f.cf) goto L_535360;
    goto L_5353A3;
L_5353A3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5353B1u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5353D9;
    goto L_5353C0;
L_5353C0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5353C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5353CFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5353D6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5353D9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5353E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5353EBu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5353F2u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5353FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53542A;
    goto L_535410;
L_535410:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x535426u; SPILL(); f_554900(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_53542C;
L_53542A:
    esi = (uint32_t)(logic32(0, &f));
L_53542C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x322u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4A6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535444u; SPILL(); f_555010(c); RELOAD();
    { uint32_t v_ = 0x4A5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x535450u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = 0x5CCF94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCFD0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(0x5A60C4u)); esp -= 4; M32(esp) = 0x53546Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A613Cu)); esp -= 4; M32(esp) = 0x535471u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_535493;
    goto L_53547B;
L_53547B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6144u)); esp -= 4; M32(esp) = 0x535488u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = 0x53548Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5354AD;
    goto L_535493;
L_535493:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE8Cu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5354AD;
    goto L_53549C;
L_53549C:
    { uint32_t v_ = 0x321u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5354ADu; SPILL(); f_555010(c); RELOAD();
L_5354AD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5354BBu; SPILL(); f_5523E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5354C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_5354D0;
    goto L_5354CB;
L_5354CB:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_5354DB;
    goto L_5354D0;
L_5354D0:
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x555555u));
L_5354DB:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5354FD;
    goto L_5354E4;
L_5354E4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5354EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5354F3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5354FAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5354FD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x535508u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53550Fu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x535516u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x535523u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5355A8;
    goto L_535534;
L_535534:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53553Bu; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    { uint32_t v_ = 0x33Au; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x535585u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x53558Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5355A2;
    goto L_535592;
L_535592:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_5355A2:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    goto L_5355AA;
L_5355A8:
    esi = (uint32_t)(logic32(0, &f));
L_5355AA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F59999Au));
    esp -= 4; M32(esp) = 0x5355CDu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x5355D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5355F8;
    goto L_5355DF;
L_5355DF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5355E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5355EEu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5355F5u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5355F8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x535603u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53560Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x535611u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53561Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5356A1;
    goto L_53562F;
L_53562F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x535636u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x53567Eu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x535687u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_53569B;
    goto L_53568B;
L_53568B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_53569B:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    goto L_5356A3;
L_5356A1:
    esi = (uint32_t)(logic32(0, &f));
L_5356A3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(esi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x5356C0u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5356E2;
    goto L_5356C9;
L_5356C9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5356D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5356D8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5356DFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5356E2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5356EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5356F4u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5356FBu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x535708u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53578E;
    goto L_535719;
L_535719:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x535720u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    { uint32_t v_ = 0x2CFu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x535E90u));
    esp -= 4; M32(esp) = 0x53576Bu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x535774u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_535788;
    goto L_535778;
L_535778:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_535788:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    goto L_535790;
L_53578E:
    esi = (uint32_t)(logic32(0, &f));
L_535790:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5357A5u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1C8u), (uint32_t)((uint32_t)0x535C90u));
    if (!f.zf) goto L_5357DD;
    goto L_5357C4;
L_5357C4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5357CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5357D3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5357DAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5357DD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5357E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5357EFu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5357F6u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x535803u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53585E;
    goto L_535814;
L_535814:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535824u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x53583Eu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    goto L_535860;
L_53585E:
    esi = (uint32_t)(logic32(0, &f));
L_535860:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x535875u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x9u);
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x535CC0u));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_5358B9;
    goto L_5358A0;
L_5358A0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5358A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5358AFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5358B6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5358B9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5358C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5358CBu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5358D2u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5358DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53593A;
    goto L_5358F0;
L_5358F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535900u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x53591Au; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x12u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    goto L_53593C;
L_53593A:
    esi = (uint32_t)(logic32(0, &f));
L_53593C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x535951u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1B8u), (uint32_t)((uint32_t)0x535E20u));
    if (!f.zf) goto L_535989;
    goto L_535970;
L_535970:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x535977u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53597Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x535986u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_535989:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x535994u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53599Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5359A2u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5359AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x13u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_535A0A;
    goto L_5359C0;
L_5359C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5359D0u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x5359EAu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x15u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    goto L_535A0C;
L_535A0A:
    esi = (uint32_t)(logic32(0, &f));
L_535A0C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x535A21u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_535A43;
    goto L_535A2A;
L_535A2A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x535A31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x535A39u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x535A40u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_535A43:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x535A4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535A55u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x535A5Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x535A69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x16u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_535B19;
    goto L_535A7E;
L_535A7E:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE98u));
    esp -= 4; M32(esp) = 0x535A8Eu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x18u);
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp -= 4; M32(esp) = 0x535AADu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x19u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(esi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Au);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x58u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0CB8u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE98u));
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(edx));
    { uint32_t v_ = TL32((uint32_t)(edx + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535B13u; SPILL(); f_5558F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x18u);
    goto L_535B21;
L_535B19:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    esi = (uint32_t)(logic32(0, &f));
L_535B21:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Bu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x535B36u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_535B69;
    goto L_535B42;
L_535B42:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_535B69;
    goto L_535B5B;
L_535B5B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535B66u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_535B69:
    TS8((uint32_t)(edi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x535B85u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_535316(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_535316:
    { jt_ = TL32((uint32_t)(eax + 0x18u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x535316u: goto L_535316; default: SPILL(); rt_call(c, jt_); return; }
}


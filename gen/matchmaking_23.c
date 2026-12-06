#include "funcs_matchmaking.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2B4BF43(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4BF43:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B4BF4B;
    goto L_2B4BF4A;
L_2B4BF4A:
    eax = (uint32_t)(inc32(eax, &f));
L_2B4BF4B:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B4BF53;
    goto L_2B4BF50;
L_2B4BF50:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
L_2B4BF53:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B4BF5B;
    goto L_2B4BF58;
L_2B4BF58:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_2B4BF5B:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4BF63;
    goto L_2B4BF60;
L_2B4BF60:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
L_2B4BF63:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4BF6B;
    goto L_2B4BF68;
L_2B4BF68:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
L_2B4BF6B:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_2B4BF76;
    goto L_2B4BF73;
L_2B4BF73:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_2B4BF76:
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x200u);
    if (f.zf) goto L_2B4BFAA;
    goto L_2B4BF87;
L_2B4BF87:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (f.zf) goto L_2B4BFA5;
    goto L_2B4BF8F;
L_2B4BF8F:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_2B4BF9E;
    goto L_2B4BF93;
L_2B4BF93:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2B4BFAA;
    goto L_2B4BF97;
L_2B4BF97:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    goto L_2B4BFAA;
L_2B4BF9E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    goto L_2B4BFAA;
L_2B4BFA5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_2B4BFAA:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x30000u), &f));
    if (f.zf) goto L_2B4BFC0;
    goto L_2B4BFB4;
L_2B4BFB4:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_2B4BFC2;
    goto L_2B4BFBC;
L_2B4BFBC:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    goto L_2B4BFC2;
L_2B4BFC0:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
L_2B4BFC2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_2B4BFD0;
    goto L_2B4BFCB;
L_2B4BFCB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_2B4BFD0:
    esp += 4; SPILL(); return;
}

void f_2B4BFD1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4BFD1:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B4BFDD;
    goto L_2B4BFD8;
L_2B4BFD8:
    eax = (uint32_t)((uint32_t)0x80u);
L_2B4BFDD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x200u);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B4BFEC;
    goto L_2B4BFEA;
L_2B4BFEA:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
L_2B4BFEC:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B4BFF6;
    goto L_2B4BFF1;
L_2B4BFF1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_2B4BFF6:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4C000;
    goto L_2B4BFFB;
L_2B4BFFB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_2B4C000:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4C00A;
    goto L_2B4C005;
L_2B4C005:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_2B4C00A:
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(edx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_2B4C019;
    goto L_2B4C017;
L_2B4C017:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
L_2B4C019:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    if (f.zf) goto L_2B4C043;
    goto L_2B4C024;
L_2B4C024:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B4C03E;
    goto L_2B4C028;
L_2B4C028:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2B4C037;
    goto L_2B4C02C;
L_2B4C02C:
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_2B4C043;
    goto L_2B4C030;
L_2B4C030:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x6000u), &f));
    goto L_2B4C043;
L_2B4C037:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4000u), &f));
    goto L_2B4C043;
L_2B4C03E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
L_2B4C043:
    ecx = (uint32_t)((uint32_t)0x3000000u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (f.zf) goto L_2B4C06B;
    goto L_2B4C055;
L_2B4C055:
    (void)sub32(edx, (uint32_t)0x2000000u, &f);
    if (f.zf) goto L_2B4C067;
    goto L_2B4C05D;
L_2B4C05D:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2B4C070;
    goto L_2B4C061;
L_2B4C061:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    esp += 4; SPILL(); return;
L_2B4C067:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    esp += 4; SPILL(); return;
L_2B4C06B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8040u), &f));
L_2B4C070:
    esp += 4; SPILL(); return;
}

void f_2B4C071(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C071:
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
    if (f.zf) goto L_2B4C08E;
    goto L_2B4C08B;
L_2B4C08B:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2B4C08E:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B4C096;
    goto L_2B4C093;
L_2B4C093:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_2B4C096:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B4C09E;
    goto L_2B4C09B;
L_2B4C09B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_2B4C09E:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B4C0A6;
    goto L_2B4C0A3;
L_2B4C0A3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_2B4C0A6:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B4C0AE;
    goto L_2B4C0AB;
L_2B4C0AB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_2B4C0AE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4C0B9;
    goto L_2B4C0B3;
L_2B4C0B3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_2B4C0B9:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edi = (uint32_t)((uint32_t)0x300u);
    if (f.zf) goto L_2B4C0F0;
    goto L_2B4C0CC;
L_2B4C0CC:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_2B4C0EA;
    goto L_2B4C0D3;
L_2B4C0D3:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_2B4C0E2;
    goto L_2B4C0DA;
L_2B4C0DA:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2B4C0F0;
    goto L_2B4C0DE;
L_2B4C0DE:
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    goto L_2B4C0F0;
L_2B4C0E2:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_2B4C0F0;
L_2B4C0EA:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_2B4C0F0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    if (f.zf) goto L_2B4C104;
    goto L_2B4C0F4;
L_2B4C0F4:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_2B4C10A;
    goto L_2B4C0FC;
L_2B4C0FC:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_2B4C10A;
L_2B4C104:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_2B4C10A:
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_2B4C11A;
    goto L_2B4C114;
L_2B4C114:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_2B4C11A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B4C1E3;
    goto L_2B4C135;
L_2B4C135:
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B4C13Cu; SPILL(); f_2B4BF43(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = c->fpu_cw;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4C156;
    goto L_2B4C153;
L_2B4C153:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2B4C156:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B4C15E;
    goto L_2B4C15B;
L_2B4C15B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_2B4C15E:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B4C166;
    goto L_2B4C163;
L_2B4C163:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_2B4C166:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B4C16E;
    goto L_2B4C16B;
L_2B4C16B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_2B4C16E:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B4C176;
    goto L_2B4C173;
L_2B4C173:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_2B4C176:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4C181;
    goto L_2B4C17B;
L_2B4C17B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_2B4C181:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    if (f.zf) goto L_2B4C1B2;
    goto L_2B4C18A;
L_2B4C18A:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_2B4C1AC;
    goto L_2B4C191;
L_2B4C191:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_2B4C1A4;
    goto L_2B4C198;
L_2B4C198:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2B4C1B2;
    goto L_2B4C19C;
L_2B4C19C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_2B4C1B2;
L_2B4C1A4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_2B4C1B2;
L_2B4C1AC:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_2B4C1B2:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x300u), &f));
    if (f.zf) goto L_2B4C1CA;
    goto L_2B4C1BA;
L_2B4C1BA:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_2B4C1D0;
    goto L_2B4C1C2;
L_2B4C1C2:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_2B4C1D0;
L_2B4C1CA:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_2B4C1D0:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_2B4C1DE;
    goto L_2B4C1D8;
L_2B4C1D8:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_2B4C1DE:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    eax = (uint32_t)(edx);
L_2B4C1E3:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2B80344u)), esi, &f);
    if (f.zf) goto L_2B4C37E;
    goto L_2B4C1F1;
L_2B4C1F1:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x308031Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_2B4C208;
    goto L_2B4C205;
L_2B4C205:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B4C208:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_2B4C212;
    goto L_2B4C20F;
L_2B4C20F:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x8u), &f));
L_2B4C212:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_2B4C21C;
    goto L_2B4C219;
L_2B4C219:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x4u), &f));
L_2B4C21C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_2B4C226;
    goto L_2B4C223;
L_2B4C223:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2u), &f));
L_2B4C226:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_2B4C230;
    goto L_2B4C22D;
L_2B4C22D:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1u), &f));
L_2B4C230:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4C23D;
    goto L_2B4C237;
L_2B4C237:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x80000u), &f));
L_2B4C23D:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x6000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    if (f.zf) goto L_2B4C272;
    goto L_2B4C248;
L_2B4C248:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_2B4C26C;
    goto L_2B4C250;
L_2B4C250:
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_2B4C264;
    goto L_2B4C258;
L_2B4C258:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_2B4C272;
    goto L_2B4C25C;
L_2B4C25C:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x300u), &f));
    goto L_2B4C272;
L_2B4C264:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x200u), &f));
    goto L_2B4C272;
L_2B4C26C:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x100u), &f));
L_2B4C272:
    edi = (uint32_t)((uint32_t)0x8040u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (f.zf) goto L_2B4C29A;
    goto L_2B4C27E;
L_2B4C27E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_2B4C292;
    goto L_2B4C285;
L_2B4C285:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_2B4C2A0;
    goto L_2B4C28A;
L_2B4C28A:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1000000u), &f));
    goto L_2B4C2A0;
L_2B4C292:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3000000u), &f));
    goto L_2B4C2A0;
L_2B4C29A:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2000000u), &f));
L_2B4C2A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x8u))), &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_2B4C2B9;
    goto L_2B4C2B2;
L_2B4C2B2:
    eax = (uint32_t)(esi);
    goto L_2B4C369;
L_2B4C2B9:
    esp -= 4; M32(esp) = 0x2B4C2BEu; SPILL(); f_2B4BFD1(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B4C2C7u; SPILL(); f_2B49F37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->mxcsr;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_2B4C2D8;
    goto L_2B4C2D5;
L_2B4C2D5:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2B4C2D8:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_2B4C2E3;
    goto L_2B4C2E0;
L_2B4C2E0:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_2B4C2E3:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_2B4C2EE;
    goto L_2B4C2EB;
L_2B4C2EB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_2B4C2EE:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x800u), &f);
    if (f.zf) goto L_2B4C2F9;
    goto L_2B4C2F6;
L_2B4C2F6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_2B4C2F9:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_2B4C304;
    goto L_2B4C301;
L_2B4C301:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_2B4C304:
    esi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(esi & ecx), &f);
    if (f.zf) goto L_2B4C313;
    goto L_2B4C30D;
L_2B4C30D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_2B4C313:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    if (f.zf) goto L_2B4C33D;
    goto L_2B4C319;
L_2B4C319:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_2B4C33B;
    goto L_2B4C320;
L_2B4C320:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_2B4C333;
    goto L_2B4C327;
L_2B4C327:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2B4C33D;
    goto L_2B4C32B;
L_2B4C32B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_2B4C33D;
L_2B4C333:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_2B4C33D;
L_2B4C33B:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
L_2B4C33D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (f.zf) goto L_2B4C361;
    goto L_2B4C344;
L_2B4C344:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_2B4C359;
    goto L_2B4C34C;
L_2B4C34C:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_2B4C367;
    goto L_2B4C351;
L_2B4C351:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1000000u), &f));
    goto L_2B4C367;
L_2B4C359:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3000000u), &f));
    goto L_2B4C367;
L_2B4C361:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2000000u), &f));
L_2B4C367:
    eax = (uint32_t)(edx);
L_2B4C369:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xCu))), &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8031Fu), &f);
    if (f.zf) goto L_2B4C37E;
    goto L_2B4C379;
L_2B4C379:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
L_2B4C37E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4C390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4C3A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4C3A8u; SPILL(); f_2B4D622(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4C3A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C3A8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4C3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C3B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2B4C3F4;
    goto L_2B4C3C2;
L_2B4C3C2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x2B4C3D0u; SPILL(); f_2B394ED(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4C3E1u; SPILL(); f_2B4C3F5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_2B4C3F4:
    esp += 4; SPILL(); return;
}

void f_2B4C3F5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C3F5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4C3B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_2B4C41E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4C467;
    goto L_2B4C42D;
L_2B4C42D:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4C43A;
    goto L_2B4C434;
L_2B4C434:
    (void)sub32(esi, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.cf || f.zf)) goto L_2B4C467;
    goto L_2B4C43A;
L_2B4C43A:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + esi*4 + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4C465;
    goto L_2B4C44E;
L_2B4C44E:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x2B4C45Cu; SPILL(); f_2B4C4A5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x2B4C465u; SPILL(); f_2B4C4C4(c); RELOAD();
L_2B4C465:
    goto L_2B4C41E;
L_2B4C467:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4C479(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C479:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x2B4C3B0u, &f);
    if (!f.zf) goto L_2B4C49B;
    goto L_2B4C48B;
L_2B4C48B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), edx, &f);
    if (!f.zf) goto L_2B4C49B;
    goto L_2B4C496;
L_2B4C496:
    eax = (uint32_t)((uint32_t)0x1u);
L_2B4C49B:
    esp += 4; SPILL(); return;
}

void f_2B4C49C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C49C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x2B688D0u);
    goto L_2B4C4B0;
L_2B4C4B0:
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

void f_2B4C4A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C4A5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x2B688D0u);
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

void f_2B4C4C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C4C4:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B4C4C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2B4C4C7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4C4C7:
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
    if (!f.zf) goto L_2B4C4FE;
    goto L_2B4C4E3;
L_2B4C4E3:
    esp -= 4; M32(esp) = 0x2B4C4E8u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B4C4F0u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4CA7B;
L_2B4C4FE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_2B4C50D;
    goto L_2B4C505;
L_2B4C505:
    (void)sub32(esi, TL32((uint32_t)(0x2B8022Cu)), &f);
    if (f.cf) goto L_2B4C52C;
    goto L_2B4C50D;
L_2B4C50D:
    esp -= 4; M32(esp) = 0x2B4C512u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2B4C519u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B4C524u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4CA7A;
L_2B4C52C:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B4C55E;
    goto L_2B4C54A;
L_2B4C54A:
    esp -= 4; M32(esp) = 0x2B4C54Fu; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2B4C556u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_2B4C5C6;
L_2B4C55E:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_2B4C5B4;
    goto L_2B4C566;
L_2B4C566:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_2B4CA77;
    goto L_2B4C571;
L_2B4C571:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2B4CA77;
    goto L_2B4C57A;
L_2B4C57A:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_2B4C5B4;
    goto L_2B4C57F;
L_2B4C57F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B4C5AC;
    goto L_2B4C593;
L_2B4C593:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2B4C5A4;
    goto L_2B4C596;
L_2B4C596:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4C5B4;
    goto L_2B4C59E;
L_2B4C59E:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_2B4C5A4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    goto L_2B4C626;
L_2B4C5AC:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B4C5CD;
    goto L_2B4C5B4;
L_2B4C5B4:
    esp -= 4; M32(esp) = 0x2B4C5B9u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2B4C5C0u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_2B4C5C6:
    esp -= 4; M32(esp) = 0x2B4C5CBu; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B4C603;
L_2B4C5CD:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_2B4C5DB;
    goto L_2B4C5D8;
L_2B4C5D8:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_2B4C5DB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4C5E3u; SPILL(); f_2B07670(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4C60B;
    goto L_2B4C5ED;
L_2B4C5ED:
    esp -= 4; M32(esp) = 0x2B4C5F2u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x2B4C5FDu; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
L_2B4C603:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4CA79;
L_2B4C60B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4C619u; SPILL(); f_2B486C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + ecx + 0x28u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + ecx + 0x2Cu), (uint32_t)(edx));
L_2B4C626:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x48u), &f);
    eax = (uint32_t)(ebx);
    if (f.zf) goto L_2B4C6AC;
    goto L_2B4C632;
L_2B4C632:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2B4C6AC;
    goto L_2B4C63A;
L_2B4C63A:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4C6AC;
    goto L_2B4C640;
L_2B4C640:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(esi + ecx + 0x5u), (uint8_t)((uint8_t)0xAu));
    if (f.zf) goto L_2B4C6AC;
    goto L_2B4C65C;
L_2B4C65C:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x25u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2B4C6AC;
    goto L_2B4C667;
L_2B4C667:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4C6AC;
    goto L_2B4C66D;
L_2B4C66D:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2u);
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)((uint8_t)0xAu));
    if (!f.zf) goto L_2B4C6AC;
    goto L_2B4C687;
L_2B4C687:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x26u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2B4C6AC;
    goto L_2B4C692;
L_2B4C692:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4C6AC;
    goto L_2B4C698;
L_2B4C698:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3u);
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)((uint8_t)0xAu));
L_2B4C6AC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F040u)); esp -= 4; M32(esp) = 0x2B4C6C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4CA41;
    goto L_2B4C6C9;
L_2B4C6C9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B4CA41;
    goto L_2B4C6D4;
L_2B4C6D4:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_2B4CA41;
    goto L_2B4C6DD;
L_2B4C6DD:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ecx, &f));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2B4C8D3;
    goto L_2B4C6EF;
L_2B4C6EF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x2u, &f);
    if (f.zf) goto L_2B4C90D;
    goto L_2B4C6F9;
L_2B4C6F9:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4C707;
    goto L_2B4C6FD;
L_2B4C6FD:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_2B4C707;
    goto L_2B4C702;
L_2B4C702:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_2B4C70A;
L_2B4C707:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_2B4C70A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_2B4C7F1;
    goto L_2B4C720;
L_2B4C720:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1Au, &f);
    if (f.zf) goto L_2B4C7DC;
    goto L_2B4C72D;
L_2B4C72D:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (f.zf) goto L_2B4C73D;
    goto L_2B4C731;
L_2B4C731:
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_2B4C7CE;
L_2B4C73D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_2B4C75D;
    goto L_2B4C745;
L_2B4C745:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_2B4C758;
    goto L_2B4C74D;
L_2B4C74D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_2B4C753:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xAu));
    goto L_2B4C7CD;
L_2B4C758:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_2B4C7CA;
L_2B4C75D:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F040u)); esp -= 4; M32(esp) = 0x2B4C777u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4C785;
    goto L_2B4C77B;
L_2B4C77B:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B4C781u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4C7CA;
    goto L_2B4C785;
L_2B4C785:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4C7CA;
    goto L_2B4C78B;
L_2B4C78B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_2B4C7A8;
    goto L_2B4C794;
L_2B4C794:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2B4C753;
    goto L_2B4C79A;
L_2B4C79A:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    TS8((uint32_t)(esi + eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    goto L_2B4C7CD;
L_2B4C7A8:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_2B4C7B3;
    goto L_2B4C7AD;
L_2B4C7AD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2B4C753;
    goto L_2B4C7B3;
L_2B4C7B3:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4C7C1u; SPILL(); f_2B486C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2B4C7CE;
    goto L_2B4C7CA;
L_2B4C7CA:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
L_2B4C7CD:
    ebx = (uint32_t)(inc32(ebx, &f));
L_2B4C7CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_2B4C720;
    goto L_2B4C7DA;
L_2B4C7DA:
    goto L_2B4C7F1;
L_2B4C7DC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2B4C7EC;
    goto L_2B4C7E7;
L_2B4C7E7:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x2u), &f)));
    goto L_2B4C7F1;
L_2B4C7EC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_2B4C7F1:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_2B4C8D3;
    goto L_2B4C803;
L_2B4C803:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4C8D3;
    goto L_2B4C80B;
L_2B4C80B:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_2B4C818;
    goto L_2B4C812;
L_2B4C812:
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2B4C89E;
L_2B4C818:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_2B4C82F;
L_2B4C820:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4C838;
    goto L_2B4C825;
L_2B4C825:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.cf) goto L_2B4C838;
    goto L_2B4C82A;
L_2B4C82A:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    eax = (uint32_t)(inc32(eax, &f));
L_2B4C82F:
    (void)sub8(TL8((uint32_t)(ecx + 0x2B688E0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B4C820;
    goto L_2B4C838;
L_2B4C838:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x2B688E0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2B4C855;
    goto L_2B4C848;
L_2B4C848:
    esp -= 4; M32(esp) = 0x2B4C84Du; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_2B4C8CF;
L_2B4C855:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2B4C85E;
    goto L_2B4C85A;
L_2B4C85A:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    goto L_2B4C89E;
L_2B4C85E:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + esi + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_2B4C88C;
    goto L_2B4C867;
L_2B4C867:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx + esi + 0x5u), (uint8_t)(((uint8_t)edx)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_2B4C87A;
    goto L_2B4C871;
L_2B4C871:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_2B4C87A:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2B4C888;
    goto L_2B4C87F;
L_2B4C87F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_2B4C888:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    goto L_2B4C89E;
L_2B4C88C:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4C89Bu; SPILL(); f_2B486C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2B4C89E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B0u)); esp -= 4; M32(esp) = 0x2B4C8BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4C8F6;
    goto L_2B4C8C2;
L_2B4C8C2:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B4C8C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B4C8C8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4C8CEu; SPILL(); f_2B3D5B3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4C8CF:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0xFFFFFFFFu), &f));
L_2B4C8D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_2B4C8E2;
    goto L_2B4C8DB;
L_2B4C8DB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4C8E1u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4C8E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2B4CA79;
    goto L_2B4C8EE;
L_2B4C8EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_2B4CA79;
L_2B4C8F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + edx + 0x30u), (uint32_t)(ecx));
    goto L_2B4C8D3;
L_2B4C90D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4C91C;
    goto L_2B4C911;
L_2B4C911:
    (void)sub16(TL16((uint32_t)(ebx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_2B4C91C;
    goto L_2B4C917;
L_2B4C917:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_2B4C91F;
L_2B4C91C:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_2B4C91F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_2B4CA36;
    goto L_2B4C935;
L_2B4C935:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x1Au, &f);
    if (f.zf) goto L_2B4CA1D;
    goto L_2B4C944;
L_2B4C944:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_2B4C95A;
    goto L_2B4C949;
L_2B4C949:
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)ecx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_2B4CA0F;
L_2B4C95A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2B4C982;
    goto L_2B4C964;
L_2B4C964:
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_2B4C97A;
    goto L_2B4C96D;
L_2B4C96D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_2B4C973:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    goto L_2B4CA08;
L_2B4C97A:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_2B4CA06;
L_2B4C982:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F040u)); esp -= 4; M32(esp) = 0x2B4C99Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4C9AB;
    goto L_2B4C9A1;
L_2B4C9A1:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B4C9A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4CA06;
    goto L_2B4C9AB;
L_2B4C9AB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4CA06;
    goto L_2B4C9B1;
L_2B4C9B1:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_2B4C9E2;
    goto L_2B4C9BA;
L_2B4C9BA:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_2B4C973;
    goto L_2B4C9C1;
L_2B4C9C1:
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
    goto L_2B4CA0C;
L_2B4C9E2:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_2B4C9EE;
    goto L_2B4C9E7;
L_2B4C9E7:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_2B4C973;
    goto L_2B4C9EE;
L_2B4C9EE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4C9FCu; SPILL(); f_2B486C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_2B4CA0F;
    goto L_2B4CA06;
L_2B4CA06:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
L_2B4CA08:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
L_2B4CA0C:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_2B4CA0F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_2B4C935;
    goto L_2B4CA1B;
L_2B4CA1B:
    goto L_2B4CA36;
L_2B4CA1D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(esi + ecx + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2B4CA2D;
    goto L_2B4CA28;
L_2B4CA28:
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | (uint8_t)0x2u), &f)));
    goto L_2B4CA36;
L_2B4CA2D:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_2B4CA36:
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_2B4C8D3;
L_2B4CA41:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B4CA47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2B4CA65;
    goto L_2B4CA4E;
L_2B4CA4E:
    esp -= 4; M32(esp) = 0x2B4CA53u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B4CA5Eu; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_2B4C8CF;
L_2B4CA65:
    (void)sub32(eax, (uint32_t)0x6Du, &f);
    if (!f.zf) goto L_2B4C8C8;
    goto L_2B4CA6E;
L_2B4CA6E:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    goto L_2B4C8D3;
L_2B4CA77:
    eax = (uint32_t)(logic32(0, &f));
L_2B4CA79:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B4CA7A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B4CA7B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4CA7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CA7E:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62EE8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CA8Au; SPILL(); f_2B3E960(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2B4CAAD;
    goto L_2B4CA92;
L_2B4CA92:
    esp -= 4; M32(esp) = 0x2B4CA97u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B4CA9Fu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B4CAA5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4CB63;
L_2B4CAAD:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2B4CAB9;
    goto L_2B4CAB1;
L_2B4CAB1:
    (void)sub32(ebx, TL32((uint32_t)(0x2B8022Cu)), &f);
    if (f.cf) goto L_2B4CAD3;
    goto L_2B4CAB9;
L_2B4CAB9:
    esp -= 4; M32(esp) = 0x2B4CABEu; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B4CAC6u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B4CACC:
    esp -= 4; M32(esp) = 0x2B4CAD1u; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B4CAA5;
L_2B4CAD3:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2B4CAB9;
    goto L_2B4CAF3;
L_2B4CAF3:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x10u)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    if (!f.zf) goto L_2B4CB15;
    goto L_2B4CB00;
L_2B4CB00:
    esp -= 4; M32(esp) = 0x2B4CB05u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B4CB0Du; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_2B4CACC;
L_2B4CB15:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CB1Bu; SPILL(); f_2B4CC63(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4CB3D;
    goto L_2B4CB29;
L_2B4CB29:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CB35u; SPILL(); f_2B4C4C7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2B4CB54;
L_2B4CB3D:
    esp -= 4; M32(esp) = 0x2B4CB42u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B4CB4Du; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2B4CB54:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B4CB60u; SPILL(); f_2B4CB6C(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2B4CB63:
    esp -= 4; M32(esp) = 0x2B4CB68u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B4CB69(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CB69:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CB72u; SPILL(); f_2B4CD02(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CB6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CB6C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CB72u; SPILL(); f_2B4CD02(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CB74(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CB74:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_2B4CBE0;
    goto L_2B4CB85;
L_2B4CB85:
    (void)sub32(ecx, TL32((uint32_t)(0x2B8022Cu)), &f);
    if (!f.cf) goto L_2B4CBE0;
    goto L_2B4CB8D;
L_2B4CB8D:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4CBE0;
    goto L_2B4CBAA;
L_2B4CBAA:
    (void)sub32(TL32((uint32_t)(eax + esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4CBE0;
    goto L_2B4CBB0;
L_2B4CBB0:
    (void)sub32(TL32((uint32_t)(0x2B7E560u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B4CBD6;
    goto L_2B4CBB9;
L_2B4CBB9:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_2B4CBCD;
    goto L_2B4CBBD;
L_2B4CBBD:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2B4CBC8;
    goto L_2B4CBC0;
L_2B4CBC0:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2B4CBD6;
    goto L_2B4CBC3;
L_2B4CBC3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_2B4CBD0;
L_2B4CBC8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_2B4CBD0;
L_2B4CBCD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_2B4CBD0:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F03Cu)); esp -= 4; M32(esp) = 0x2B4CBD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B4CBD6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B4CBF5;
L_2B4CBE0:
    esp -= 4; M32(esp) = 0x2B4CBE5u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B4CBF0u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B4CBF5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CBFA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CBFA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2B4CC1F;
    goto L_2B4CC07;
L_2B4CC07:
    esp -= 4; M32(esp) = 0x2B4CC0Cu; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B4CC14u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B4CC1A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4CC1F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B4CC2B;
    goto L_2B4CC23;
L_2B4CC23:
    (void)sub32(eax, TL32((uint32_t)(0x2B8022Cu)), &f);
    if (f.cf) goto L_2B4CC45;
    goto L_2B4CC2B;
L_2B4CC2B:
    esp -= 4; M32(esp) = 0x2B4CC30u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B4CC38u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B4CC43u; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B4CC1A;
L_2B4CC45:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x2B80240u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4CC2B;
    goto L_2B4CC5E;
L_2B4CC5E:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CC63(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CC63:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62F08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CC6Fu; SPILL(); f_2B3E960(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0x2B80240u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2B4CCC9;
    goto L_2B4CC94;
L_2B4CC94:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CC9Bu; SPILL(); f_2B44B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2B4CCBD;
    goto L_2B4CCA4;
L_2B4CCA4:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F08Cu)); esp -= 4; M32(esp) = 0x2B4CCB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4CCBA;
    goto L_2B4CCB7;
L_2B4CCB7:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
L_2B4CCBA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_2B4CCBD:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B4CCC9u; SPILL(); f_2B4CCF9(c); RELOAD();
L_2B4CCC9:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f);
    if (f.zf) goto L_2B4CCEB;
    goto L_2B4CCCE;
L_2B4CCCE:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2B80240u)));
    eax = (uint32_t)((uint32_t)(eax + edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F058u)); esp -= 4; M32(esp) = 0x2B4CCEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B4CCEB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x2B4CCF3u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B4CCF4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CCF4:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CD00u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CCF9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CCF9:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CD00u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CD02(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CD02:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x2B80240u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F05Cu)); esp -= 4; M32(esp) = 0x2B4CD27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CD29(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CD29:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x2B689E0u)), (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2B4CD3D;
    goto L_2B4CD38;
L_2B4CD38:
    esp -= 4; M32(esp) = 0x2B4CD3Du; SPILL(); f_2B4D2A1(c); RELOAD();
L_2B4CD3D:
    eax = (uint32_t)(TL32((uint32_t)(0x2B689E0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4CD4E;
    goto L_2B4CD47;
L_2B4CD47:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B4CD4E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F038u)); esp -= 4; M32(esp) = 0x2B4CD61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4CD47;
    goto L_2B4CD65;
L_2B4CD65:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4CD6B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CD6B:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62F28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CD77u; SPILL(); f_2B3E960(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CD83u; SPILL(); f_2B44B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B4CD8A:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    (void)sub32(edi, TL32((uint32_t)(0x2B80220u)), &f);
    if ((f.sf == f.of)) goto L_2B4CDE9;
    goto L_2B4CD95;
L_2B4CD95:
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F214u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4)), ebx, &f);
    if (f.zf) goto L_2B4CDE6;
    goto L_2B4CDA1;
L_2B4CDA1:
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2B4CDB9;
    goto L_2B4CDAA;
L_2B4CDAA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CDB0u; SPILL(); f_2B4D344(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4CDB9;
    goto L_2B4CDB6;
L_2B4CDB6:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
L_2B4CDB9:
    (void)sub32(edi, (uint32_t)0x14u, &f);
    if ((f.sf != f.of)) goto L_2B4CDE6;
    goto L_2B4CDBE;
L_2B4CDBE:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F214u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F080u)); esp -= 4; M32(esp) = 0x2B4CDD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F214u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CDDDu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F214u)));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(ebx));
L_2B4CDE6:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2B4CD8A;
L_2B4CDE9:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B4CDF5u; SPILL(); f_2B4CDFE(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x2B4CDFDu; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B4CDFE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CDFE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CE05u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CE07(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CE07:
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
    if (!f.zf) goto L_2B4CE60;
    goto L_2B4CE20;
L_2B4CE20:
    (void)logic32((uint32_t)(eax & (uint32_t)0x108u), &f);
    if (f.zf) goto L_2B4CE60;
    goto L_2B4CE27;
L_2B4CE27:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4CE5F;
    goto L_2B4CE33;
L_2B4CE33:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CE3Bu; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CE42u; SPILL(); f_2B48F2C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2B4CE58;
    goto L_2B4CE49;
L_2B4CE49:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_2B4CE5F;
    goto L_2B4CE50;
L_2B4CE50:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_2B4CE5F;
L_2B4CE58:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_2B4CE5F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B4CE60:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CE6F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CE6F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B4CE85;
    goto L_2B4CE7C;
L_2B4CE7C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CE82u; SPILL(); f_2B4CEB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B4CEB4;
L_2B4CE85:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CE8Bu; SPILL(); f_2B4CE07(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4CE95;
    goto L_2B4CE90;
L_2B4CE90:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4CEB4;
L_2B4CE95:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_2B4CEB2;
    goto L_2B4CE9E;
L_2B4CE9E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CEA4u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CEAAu; SPILL(); f_2B4D3B8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    goto L_2B4CEB4;
L_2B4CEB2:
    eax = (uint32_t)(logic32(0, &f));
L_2B4CEB4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CEB7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CEB7:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62F48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CEC3u; SPILL(); f_2B3E960(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CED2u; SPILL(); f_2B44B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esi = (uint32_t)(logic32(0, &f));
L_2B4CED8:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x2B80220u)), &f);
    if ((f.sf == f.of)) goto L_2B4CF6A;
    goto L_2B4CEE7;
L_2B4CEE7:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F214u)));
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (f.zf) goto L_2B4CF51;
    goto L_2B4CEF3;
L_2B4CEF3:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2B4CF51;
    goto L_2B4CEFB;
L_2B4CEFB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CF02u; SPILL(); f_2B491B7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F214u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2B4CF49;
    goto L_2B4CF1A;
L_2B4CF1A:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2B4CF30;
    goto L_2B4CF1F;
L_2B4CF1F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CF25u; SPILL(); f_2B4CE6F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4CF49;
    goto L_2B4CF2B;
L_2B4CF2B:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
    goto L_2B4CF49;
L_2B4CF30:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (!f.zf) goto L_2B4CF49;
    goto L_2B4CF35;
L_2B4CF35:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4CF49;
    goto L_2B4CF3A;
L_2B4CF3A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CF40u; SPILL(); f_2B4CE6F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4CF49;
    goto L_2B4CF46;
L_2B4CF46:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)) | eax), &f)));
L_2B4CF49:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B4CF51u; SPILL(); f_2B4CF59(c); RELOAD();
L_2B4CF51:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2B4CED8;
L_2B4CF6A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B4CF76u; SPILL(); f_2B4CF88(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    if (f.zf) goto L_2B4CF82;
    goto L_2B4CF7F;
L_2B4CF7F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_2B4CF82:
    esp -= 4; M32(esp) = 0x2B4CF87u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B4CF54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CF54:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F214u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CF67u; SPILL(); f_2B49225(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CF59(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CF59:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F214u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CF67u; SPILL(); f_2B49225(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CF88(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CF88:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CF8Fu; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CF91(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CF91:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CF98u; SPILL(); f_2B4CEB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4CF9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4CF9A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4CFAAu; SPILL(); f_2B47E33(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_2B4CFCE;
    goto L_2B4CFB5;
L_2B4CFB5:
    esp -= 4; M32(esp) = 0x2B4CFBAu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B4CFC0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
L_2B4CFC4:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B4D10B;
L_2B4CFCE:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4CFDF;
    goto L_2B4CFD2;
L_2B4CFD2:
    esp -= 4; M32(esp) = 0x2B4CFD7u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_2B4CFC0;
L_2B4CFDF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4CFFA;
    goto L_2B4CFE3;
L_2B4CFE3:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B4D07C;
    goto L_2B4CFEF;
L_2B4CFEF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_2B4CFFA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_2B4D044;
    goto L_2B4D018;
L_2B4D018:
    esp -= 4; M32(esp) = 0x2B4D01Du; SPILL(); f_2B4909F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_2B4D030;
    goto L_2B4D024;
L_2B4D024:
    esp -= 4; M32(esp) = 0x2B4D029u; SPILL(); f_2B4909F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_2B4D03D;
    goto L_2B4D030;
L_2B4D030:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D038u; SPILL(); f_2B49049(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4D044;
    goto L_2B4D03D;
L_2B4D03D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D043u; SPILL(); f_2B49000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4D044:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x108u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2B4D0D5;
    goto L_2B4D052;
L_2B4D052:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4D087;
    goto L_2B4D06A;
L_2B4D06A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D074u; SPILL(); f_2B48F2C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2B4D0CA;
L_2B4D07C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_2B4CFC4;
L_2B4D087:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4D0AA;
    goto L_2B4D08F;
L_2B4D08F:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4D0AA;
    goto L_2B4D094;
L_2B4D094:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx*4 + 0x2B80240u)), &f));
    goto L_2B4D0AF;
L_2B4D0AA:
    eax = (uint32_t)((uint32_t)0x2B68028u);
L_2B4D0AF:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B4D0CA;
    goto L_2B4D0B5;
L_2B4D0B5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D0C0u; SPILL(); f_2B48745(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4D0F7;
    goto L_2B4D0CA;
L_2B4D0CA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    goto L_2B4D0F2;
L_2B4D0D5:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)ebx));
    esp -= 4; M32(esp) = 0x2B4D0ECu; SPILL(); f_2B48F2C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2B4D0F2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_2B4D102;
    goto L_2B4D0F7;
L_2B4D0F7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B4D109;
L_2B4D102:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_2B4D109:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B4D10B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4D10E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D10E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B4D130;
    goto L_2B4D11B;
L_2B4D11B:
    esp -= 4; M32(esp) = 0x2B4D120u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B4D12Bu; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B4D236;
L_2B4D130:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2B4D236;
    goto L_2B4D13B;
L_2B4D13B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2B4D236;
    goto L_2B4D143;
L_2B4D143:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4D152;
    goto L_2B4D147;
L_2B4D147:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_2B4D236;
L_2B4D152:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_2B4D168;
    goto L_2B4D15F;
L_2B4D15F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D165u; SPILL(); f_2B49000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B4D16D;
L_2B4D168:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B4D16D:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D179u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D180u; SPILL(); f_2B4CA7E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4D225;
    goto L_2B4D18E;
L_2B4D18E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2B4D225;
    goto L_2B4D197;
L_2B4D197:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4D225;
    goto L_2B4D1A0;
L_2B4D1A0:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_2B4D1F7;
    goto L_2B4D1A6;
L_2B4D1A6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D1ACu; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4D1E2;
    goto L_2B4D1B2;
L_2B4D1B2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D1B8u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4D1E2;
    goto L_2B4D1BE;
L_2B4D1BE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D1C5u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esp -= 4; M32(esp) = 0x2B4D1D5u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2B4D1E7;
L_2B4D1E2:
    eax = (uint32_t)((uint32_t)0x2B68028u);
L_2B4D1E7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x82u, &f);
    if (!f.zf) goto L_2B4D1F7;
    goto L_2B4D1F0;
L_2B4D1F0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x2000u), &f)));
L_2B4D1F7:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x200u, &f);
    if (!f.zf) goto L_2B4D215;
    goto L_2B4D200;
L_2B4D200:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B4D215;
    goto L_2B4D207;
L_2B4D207:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (!f.zf) goto L_2B4D215;
    goto L_2B4D20E;
L_2B4D20E:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1000u));
L_2B4D215:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFEu, &f)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2B4D23B;
L_2B4D225:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | eax), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_2B4D236:
    eax = (uint32_t)((uint32_t)0xFFFFu);
L_2B4D23B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_2B4D29A;
    goto L_2B4D24D;
L_2B4D24D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2B4D25C:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_2B4D28B;
    goto L_2B4D264;
L_2B4D264:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B4D28B;
    goto L_2B4D268;
L_2B4D268:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_2B4D278;
    goto L_2B4D272;
L_2B4D272:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_2B4D278;
    goto L_2B4D276;
L_2B4D276:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_2B4D278:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_2B4D282;
    goto L_2B4D27C;
L_2B4D27C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_2B4D282;
    goto L_2B4D280;
L_2B4D280:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_2B4D282:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2B4D291;
    goto L_2B4D286;
L_2B4D286:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2B4D25C;
    goto L_2B4D28B;
L_2B4D28B:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2B4D29A;
    goto L_2B4D291;
L_2B4D291:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_2B4D29A;
    goto L_2B4D298;
L_2B4D298:
    ecx = (uint32_t)(neg32(ecx, &f));
L_2B4D29A:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4D2A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D2A1:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B601E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F034u)); esp -= 4; M32(esp) = 0x2B4D2BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2B689E0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2B4D2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D2C0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B689E0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4D2D6;
    goto L_2B4D2CA;
L_2B4D2CA:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4D2D6;
    goto L_2B4D2CF;
L_2B4D2CF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0C0u)); esp -= 4; M32(esp) = 0x2B4D2D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B4D2D6:
    esp += 4; SPILL(); return;
}

void f_2B4D2D7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D2D7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B4D2FC;
    goto L_2B4D2E8;
L_2B4D2E8:
    esp -= 4; M32(esp) = 0x2B4D2EDu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B4D2F8u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    goto L_2B4D340;
L_2B4D2FC:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2B4D33A;
    goto L_2B4D302;
L_2B4D302:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D308u; SPILL(); f_2B4CE07(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B4D310u; SPILL(); f_2B4D5F1(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D316u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D31Cu; SPILL(); f_2B4D52D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B4D328;
    goto L_2B4D323;
L_2B4D323:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4D33A;
L_2B4D328:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4D33A;
    goto L_2B4D32F;
L_2B4D32F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D335u; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x1Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4D33A:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(edi);
L_2B4D340:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D344(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D344:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62F70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D350u; SPILL(); f_2B3E960(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4D377;
    goto L_2B4D362;
L_2B4D362:
    esp -= 4; M32(esp) = 0x2B4D367u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B4D372u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4D384;
L_2B4D377:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4D38A;
    goto L_2B4D37D;
L_2B4D37D:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
L_2B4D381:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2B4D384:
    esp -= 4; M32(esp) = 0x2B4D389u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
L_2B4D38A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D390u; SPILL(); f_2B49176(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D39Bu; SPILL(); f_2B4D2D7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B4D3ABu; SPILL(); f_2B4D3B0(c); RELOAD();
    goto L_2B4D381;
}

void f_2B4D3AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D3AD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D3B6u; SPILL(); f_2B491E9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D3B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D3B6u; SPILL(); f_2B491E9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D3B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D3B8:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62F90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D3C4u; SPILL(); f_2B3E960(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2B4D3DF;
    goto L_2B4D3CC;
L_2B4D3CC:
    esp -= 4; M32(esp) = 0x2B4D3D1u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B4D3D7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4D480;
L_2B4D3DF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2B4D3EB;
    goto L_2B4D3E3;
L_2B4D3E3:
    (void)sub32(ebx, TL32((uint32_t)(0x2B8022Cu)), &f);
    if (f.cf) goto L_2B4D3FD;
    goto L_2B4D3EB;
L_2B4D3EB:
    esp -= 4; M32(esp) = 0x2B4D3F0u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B4D3FBu; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B4D3D7;
L_2B4D3FD:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2B4D3EB;
    goto L_2B4D41D;
L_2B4D41D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D423u; SPILL(); f_2B4CC63(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4D462;
    goto L_2B4D431;
L_2B4D431:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D437u; SPILL(); f_2B4CBFA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F030u)); esp -= 4; M32(esp) = 0x2B4D43Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4D44E;
    goto L_2B4D443;
L_2B4D443:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B4D449u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2B4D452;
L_2B4D44E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
L_2B4D452:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4D471;
    goto L_2B4D458;
L_2B4D458:
    esp -= 4; M32(esp) = 0x2B4D45Du; SPILL(); f_2B3D5A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2B4D462:
    esp -= 4; M32(esp) = 0x2B4D467u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2B4D471:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B4D47Du; SPILL(); f_2B4D489(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2B4D480:
    esp -= 4; M32(esp) = 0x2B4D485u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B4D486(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D486:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D48Fu; SPILL(); f_2B4CD02(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D489(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D489:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D48Fu; SPILL(); f_2B4CD02(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D491(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D491:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D4A1u; SPILL(); f_2B4CBFA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4D4F7;
    goto L_2B4D4A7;
L_2B4D4A7:
    eax = (uint32_t)(TL32((uint32_t)(0x2B80240u)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B4D4BA;
    goto L_2B4D4B1;
L_2B4D4B1:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x84u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B4D4C5;
    goto L_2B4D4BA;
L_2B4D4BA:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2B4D4DB;
    goto L_2B4D4BF;
L_2B4D4BF:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x44u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4D4DB;
    goto L_2B4D4C5;
L_2B4D4C5:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D4CCu; SPILL(); f_2B4CBFA(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B4D4D5u; SPILL(); f_2B4CBFA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B4D4F7;
    goto L_2B4D4DB;
L_2B4D4DB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D4E1u; SPILL(); f_2B4CBFA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0C0u)); esp -= 4; M32(esp) = 0x2B4D4E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4D4F7;
    goto L_2B4D4ED;
L_2B4D4ED:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B4D4F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    goto L_2B4D4F9;
L_2B4D4F7:
    edi = (uint32_t)(logic32(0, &f));
L_2B4D4F9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D4FFu; SPILL(); f_2B4CB74(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2B80240u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B4D527;
    goto L_2B4D51B;
L_2B4D51B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D521u; SPILL(); f_2B3D5B3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4D529;
L_2B4D527:
    eax = (uint32_t)(logic32(0, &f));
L_2B4D529:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D52D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D52D:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62FB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D539u; SPILL(); f_2B3E960(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2B4D55C;
    goto L_2B4D541;
L_2B4D541:
    esp -= 4; M32(esp) = 0x2B4D546u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B4D54Eu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B4D554:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4D5E0;
L_2B4D55C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2B4D568;
    goto L_2B4D560;
L_2B4D560:
    (void)sub32(ebx, TL32((uint32_t)(0x2B8022Cu)), &f);
    if (f.cf) goto L_2B4D582;
    goto L_2B4D568;
L_2B4D568:
    esp -= 4; M32(esp) = 0x2B4D56Du; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B4D575u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B4D580u; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B4D554;
L_2B4D582:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2B4D568;
    goto L_2B4D5A2;
L_2B4D5A2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D5A8u; SPILL(); f_2B4CC63(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4D5C2;
    goto L_2B4D5B6;
L_2B4D5B6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D5BCu; SPILL(); f_2B4D491(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2B4D5D1;
L_2B4D5C2:
    esp -= 4; M32(esp) = 0x2B4D5C7u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2B4D5D1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B4D5DDu; SPILL(); f_2B4D5E9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2B4D5E0:
    esp -= 4; M32(esp) = 0x2B4D5E5u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B4D5E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D5E6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D5EFu; SPILL(); f_2B4CD02(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D5E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D5E9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D5EFu; SPILL(); f_2B4CD02(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D5F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D5F1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2B4D61F;
    goto L_2B4D601;
L_2B4D601:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B4D61F;
    goto L_2B4D605;
L_2B4D605:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D60Du; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFFBF7u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_2B4D61F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D622(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D622:
    { SPILL(); rt_call(c, M32(0x2B4F054u)); return; }
}

void f_2B4D628(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D628:
    { SPILL(); rt_call(c, M32(0x2B4F0F8u)); return; }
}

void f_2B4D62E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D62E:
    { SPILL(); rt_call(c, M32(0x2B4F0ECu)); return; }
}

void f_2B4D634(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D634:
    { SPILL(); rt_call(c, M32(0x2B4F0F0u)); return; }
}

void f_2B4D63A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D63A:
    { SPILL(); rt_call(c, M32(0x2B4F0F4u)); return; }
}

void f_2B4D640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D640:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6405Cu);
    esp -= 4; M32(esp) = 0x2B4D652u; SPILL(); f_2B34C60(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B640A8u);
    TS32((uint32_t)(0x2B64094u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B64098u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B6409Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B640A0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B640A4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B4D67Fu; SPILL(); f_2B34C60(c); RELOAD();
    { uint32_t v_ = 0x2B4E5F0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2B64044u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B4D68Fu; SPILL(); f_2B396F2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D6A0:
    { uint32_t v_ = 0x2B4FD80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B01000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B68A20u);
    esp -= 4; M32(esp) = 0x2B4D6B4u; SPILL(); f_2B35090(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B4D6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D6C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4FDACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B032E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4FD9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B68A50u);
    esp -= 4; M32(esp) = 0x2B4D6DDu; SPILL(); f_2B35360(c); RELOAD();
    { uint32_t v_ = 0x2B4E5D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D6E7u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D6F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4FDD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B016C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4FDC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B68A2Cu);
    esp -= 4; M32(esp) = 0x2B4D70Du; SPILL(); f_2B35360(c); RELOAD();
    { uint32_t v_ = 0x2B4E5E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D717u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D720:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50BA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50B8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B68B78u);
    esp -= 4; M32(esp) = 0x2B4D736u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E640u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D740u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D750:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50BC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50BA8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B68B28u);
    esp -= 4; M32(esp) = 0x2B4D766u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E650u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D770u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4D780;
L_2B09610:
    esp += 4; SPILL(); return;
L_2B4D780:
    goto L_2B09610;
}

void f_2B4D790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D790:
    ecx = (uint32_t)((uint32_t)0x2B68BE8u);
    esp -= 4; M32(esp) = 0x2B4D79Au; SPILL(); f_2B03AA0(c); RELOAD();
    { uint32_t v_ = 0x2B4E660u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D7A4u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D7B0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6431Cu)));
    TS32((uint32_t)(0x2B68BE0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2B4D7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D7C0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6431Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4D7D2;
    goto L_2B4D7C9;
L_2B4D7C9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2B68BD8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2B4D7D2:
    TS32((uint32_t)(0x2B68BD8u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_2B4D7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D7E0:
    { uint32_t v_ = 0x2B077F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D7EAu; SPILL(); f_2B394C6(c); RELOAD();
    { uint32_t v_ = 0x2B07800u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D7F4u; SPILL(); f_2B39DDB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_2B4D800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D800:
    { uint32_t v_ = 0x2B51C3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50BA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51C18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B68DB0u);
    esp -= 4; M32(esp) = 0x2B4D81Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4E670u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D825u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D830:
    { uint32_t v_ = 0x2B51C88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51C84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51C60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B68DF8u);
    esp -= 4; M32(esp) = 0x2B4D84Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4E680u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D855u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D860:
    { uint32_t v_ = 0x2B51CD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51CD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51CB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B68CC0u);
    esp -= 4; M32(esp) = 0x2B4D87Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4E690u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D885u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D890:
    ecx = (uint32_t)((uint32_t)0x2B68D08u);
    esp -= 4; M32(esp) = 0x2B4D89Au; SPILL(); f_2B07D60(c); RELOAD();
    { uint32_t v_ = 0x2B4E6A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D8A4u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D8B0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B64A00u);
    esp -= 4; M32(esp) = 0x2B4D8C0u; SPILL(); f_2B34C60(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2B4E6B0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2B64A38u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B64A3Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B64A40u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B64A44u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B64A48u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B64A4Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B64A50u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B4D8EFu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D900:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B68E80u);
    esp -= 4; M32(esp) = 0x2B4D90Cu; SPILL(); f_2B0C6D0(c); RELOAD();
    { uint32_t v_ = 0x2B4E6D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D916u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D920:
    { uint32_t v_ = 0x10000212u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5213Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B69148u);
    esp -= 4; M32(esp) = 0x2B4D939u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E740u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D943u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D950:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B520F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B691D8u);
    esp -= 4; M32(esp) = 0x2B4D966u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E750u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D970u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D980:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B520DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B69100u);
    esp -= 4; M32(esp) = 0x2B4D996u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E760u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D9A0u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D9B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52158u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52148u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B69190u);
    esp -= 4; M32(esp) = 0x2B4D9C6u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E770u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4D9D0u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4D9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4D9E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B094C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52164u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B690DCu);
    esp -= 4; M32(esp) = 0x2B4D9FDu; SPILL(); f_2B35360(c); RELOAD();
    { uint32_t v_ = 0x2B4E780u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DA07u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DA10:
    ecx = (uint32_t)((uint32_t)0x2B6923Cu);
    esp -= 4; M32(esp) = 0x2B4DA1Au; SPILL(); f_2B1BF20(c); RELOAD();
    { uint32_t v_ = 0x2B4E790u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DA24u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DA30:
    { uint32_t v_ = 0x2B521BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B09620u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6924Cu);
    esp -= 4; M32(esp) = 0x2B4DA44u; SPILL(); f_2B35090(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B4DA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DA50:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B69390u);
    esp -= 4; M32(esp) = 0x2B4DA66u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E7A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DA70u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DA80:
    { uint32_t v_ = 0x2B4E7C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DA8Au; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DA90:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B693F0u);
    esp -= 4; M32(esp) = 0x2B4DAA6u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E7B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DAB0u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DAC0:
    { uint32_t v_ = 0x80080u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5034Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52618u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B69458u);
    esp -= 4; M32(esp) = 0x2B4DAD9u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E7D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DAE3u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DAF0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5034Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5262Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B694A0u);
    esp -= 4; M32(esp) = 0x2B4DB06u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E7E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DB10u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DB20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B651E4u);
    esp -= 4; M32(esp) = 0x2B4DB30u; SPILL(); f_2B37360(c); RELOAD();
    { uint32_t v_ = 0x2B4E7F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DB3Au; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DB40:
    { uint32_t v_ = 0x2B52670u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DB4Au; SPILL(); f_2B141B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DB50:
    { uint32_t v_ = 0x2B52680u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DB5Au; SPILL(); f_2B141B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DB60:
    { uint32_t v_ = 0x2B52690u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DB6Au; SPILL(); f_2B141B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DB70:
    ecx = (uint32_t)((uint32_t)0x2B69508u);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F174u)); esp -= 4; M32(esp) = 0x2B4DB7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2B4E840u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DB85u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DB90:
    { uint32_t v_ = 0x2B4E890u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DB9Au; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DBA0:
    ecx = (uint32_t)((uint32_t)0x2B695F0u);
    esp -= 4; M32(esp) = 0x2B4DBAAu; SPILL(); f_2B16C80(c); RELOAD();
    { uint32_t v_ = 0x2B4E8B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DBB4u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DBC0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53028u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B6E0u);
    esp -= 4; M32(esp) = 0x2B4DBD6u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E900u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DBE0u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DBF0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5305Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53044u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B698u);
    esp -= 4; M32(esp) = 0x2B4DC06u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E910u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DC10u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DC20:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53114u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B750u);
    esp -= 4; M32(esp) = 0x2B4DC36u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4E920u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DC40u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DC50:
    { uint32_t v_ = 0x2B4E930u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DC5Au; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DC60:
    { uint32_t v_ = 0x2B4E950u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DC6Au; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DC70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B7FCu);
    esp -= 4; M32(esp) = 0x2B4DC84u; SPILL(); f_2B38670(c); RELOAD();
    { uint32_t v_ = 0x2B4E970u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DC8Eu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DC90:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53648u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    esp -= 4; M32(esp) = 0x2B4DCA3u; SPILL(); f_2B1F0F0(c); RELOAD();
    { uint32_t v_ = 0x2B4E960u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DCADu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DCB0:
    { uint32_t v_ = 0x2B4E980u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DCBAu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DCC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DCC0:
    { uint32_t v_ = 0x2B4E990u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DCCAu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DCD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B65D60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B8CCu);
    esp -= 4; M32(esp) = 0x2B4DCE3u; SPILL(); f_2B1F750(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B4DCF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DCF0:
    { uint32_t v_ = 0x2B4E9E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DCFAu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DD00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B539A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B1FCD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53984u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B940u);
    esp -= 4; M32(esp) = 0x2B4DD1Du; SPILL(); f_2B35360(c); RELOAD();
    { uint32_t v_ = 0x2B4E9A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DD27u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DD30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B539ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B1FCF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B539E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B964u);
    esp -= 4; M32(esp) = 0x2B4DD4Du; SPILL(); f_2B35360(c); RELOAD();
    { uint32_t v_ = 0x2B4E9B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DD57u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DD60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B1FDB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53A08u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B918u);
    esp -= 4; M32(esp) = 0x2B4DD7Du; SPILL(); f_2B35360(c); RELOAD();
    { uint32_t v_ = 0x2B4E9C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DD87u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DD90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53A70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B1FF50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53A60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B8F4u);
    esp -= 4; M32(esp) = 0x2B4DDADu; SPILL(); f_2B35360(c); RELOAD();
    { uint32_t v_ = 0x2B4E9D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DDB7u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DDC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DDC0:
    { uint32_t v_ = 0x2B53BFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53BF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53BD4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BA58u);
    esp -= 4; M32(esp) = 0x2B4DDDBu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EA00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DDE5u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DDF0:
    { uint32_t v_ = 0x2B53C4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53C48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53C28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B9E8u);
    esp -= 4; M32(esp) = 0x2B4DE0Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EA10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DE15u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DE20:
    { uint32_t v_ = 0x2B53CA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5305Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53C78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BB30u);
    esp -= 4; M32(esp) = 0x2B4DE3Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EA20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DE45u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DE50:
    { uint32_t v_ = 0x2B53D08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53CE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BAE8u);
    esp -= 4; M32(esp) = 0x2B4DE6Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EA30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DE75u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DE80:
    { uint32_t v_ = 0x2B53D74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53D54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B9A0u);
    esp -= 4; M32(esp) = 0x2B4DE9Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EA40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DEA5u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DEB0:
    { uint32_t v_ = 0x2B53DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53DB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53D94u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BAA0u);
    esp -= 4; M32(esp) = 0x2B4DECBu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EA50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DED5u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DEE0:
    { uint32_t v_ = 0x2B4EA70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DEEAu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DEF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53E20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B207E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53E04u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BA30u);
    esp -= 4; M32(esp) = 0x2B4DF0Du; SPILL(); f_2B35360(c); RELOAD();
    { uint32_t v_ = 0x2B4EA60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DF17u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DF20:
    { uint32_t v_ = 0x2B54158u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B54154u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B54130u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BE98u);
    esp -= 4; M32(esp) = 0x2B4DF3Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EA80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DF45u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DF50:
    { uint32_t v_ = 0x2B541A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B541A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5417Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BEE0u);
    esp -= 4; M32(esp) = 0x2B4DF6Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EA90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DF75u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DF80:
    { uint32_t v_ = 0x2B54208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B54204u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B541E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BCE0u);
    esp -= 4; M32(esp) = 0x2B4DF9Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EAA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DFA5u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DFB0:
    { uint32_t v_ = 0x2B5425Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50BA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B54238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BE08u);
    esp -= 4; M32(esp) = 0x2B4DFCBu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EAB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4DFD5u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4DFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4DFE0:
    { uint32_t v_ = 0x2B542C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B542C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5429Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BD28u);
    esp -= 4; M32(esp) = 0x2B4DFFBu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EAC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E005u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E010:
    { uint32_t v_ = 0x2B54318u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B54310u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B542ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BD78u);
    esp -= 4; M32(esp) = 0x2B4E02Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EAD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E035u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E040:
    { uint32_t v_ = 0x2B51C88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5438Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B54368u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BDC0u);
    esp -= 4; M32(esp) = 0x2B4E05Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EAE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E065u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E070:
    { uint32_t v_ = 0x2B51CD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B541A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B54390u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BC98u);
    esp -= 4; M32(esp) = 0x2B4E08Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EAF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E095u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E0A0:
    { uint32_t v_ = 0x2B543F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80080u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B543D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B543B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BE50u);
    esp -= 4; M32(esp) = 0x2B4E0BEu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EB00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E0C8u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E0D0:
    { uint32_t v_ = 0x2B4EB10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E0DAu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E0E0:
    { uint32_t v_ = 0x2B4EB20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E0EAu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E0F0:
    { uint32_t v_ = 0x2B4EB30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E0FAu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E100:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5524Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5522Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6BFC8u);
    esp -= 4; M32(esp) = 0x2B4E116u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4EB40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E120u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E130:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50BC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B55250u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C010u);
    esp -= 4; M32(esp) = 0x2B4E146u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4EB50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E150u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E160:
    { uint32_t v_ = 0x2B4EB60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E16Au; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E170:
    ecx = (uint32_t)((uint32_t)0x2B6C080u);
    esp -= 4; M32(esp) = 0x2B4E17Au; SPILL(); f_2B29D00(c); RELOAD();
    { uint32_t v_ = 0x2B4EB70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E184u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E190:
    { uint32_t v_ = 0x2B555FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50BA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B555DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C178u);
    esp -= 4; M32(esp) = 0x2B4E1ABu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EB80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E1B5u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E1C0:
    { uint32_t v_ = 0x2B55B04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B54204u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B55AECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C1E0u);
    esp -= 4; M32(esp) = 0x2B4E1DBu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EBA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E1E5u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E1F0:
    { uint32_t v_ = 0x2B55B58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B55B40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C278u);
    esp -= 4; M32(esp) = 0x2B4E20Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EBB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E215u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E220:
    { uint32_t v_ = 0x2B55BA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50BD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B55B94u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C230u);
    esp -= 4; M32(esp) = 0x2B4E23Eu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EBC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E248u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E250:
    { uint32_t v_ = 0x2B55E1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5034Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B55E08u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C4D8u);
    esp -= 4; M32(esp) = 0x2B4E26Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EBD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E275u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E280:
    { uint32_t v_ = 0x2B55E5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B55E48u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C490u);
    esp -= 4; M32(esp) = 0x2B4E29Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EBE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E2A5u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E2B0:
    { uint32_t v_ = 0x2B55EB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B55E98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C328u);
    esp -= 4; M32(esp) = 0x2B4E2CEu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EBF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E2D8u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E2E0:
    { uint32_t v_ = 0x2B56060u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B56038u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C2D8u);
    esp -= 4; M32(esp) = 0x2B4E2FEu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EC00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E308u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E310:
    { uint32_t v_ = 0x2B560E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B560D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C370u);
    esp -= 4; M32(esp) = 0x2B4E32Bu; SPILL(); f_2B35CA0(c); RELOAD();
    { uint32_t v_ = 0x2B4EC10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E335u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E340:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5613Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5611Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C3B8u);
    esp -= 4; M32(esp) = 0x2B4E356u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4EC20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E360u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E370:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B56160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B56140u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C520u);
    esp -= 4; M32(esp) = 0x2B4E386u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4EC30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E390u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E3A0:
    fpush(c, (double)MF32((uint32_t)(0x2B561C0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(0x2B561BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B56184u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B56180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B56164u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C400u);
    esp -= 4; M32(esp) = 0x2B4E3D6u; SPILL(); f_2B35D00(c); RELOAD();
    { uint32_t v_ = 0x2B4EC40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E3E0u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E3F0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53C48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B561C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C448u);
    esp -= 4; M32(esp) = 0x2B4E406u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4EC50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E410u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E420:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B56388u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B56368u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C598u);
    esp -= 4; M32(esp) = 0x2B4E436u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4EC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E440u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E450:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B563ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5638Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C5E0u);
    esp -= 4; M32(esp) = 0x2B4E466u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4EC70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E470u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E480:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B563D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B563B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C628u);
    esp -= 4; M32(esp) = 0x2B4E496u; SPILL(); f_2B35BF0(c); RELOAD();
    { uint32_t v_ = 0x2B4EC80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E4A0u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E4B0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x138u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6C670u);
    esp -= 4; M32(esp) = 0x2B4E4C3u; SPILL(); f_2B29590(c); RELOAD();
    { uint32_t v_ = 0x2B4EC90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E4CDu; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E4D0:
    ecx = (uint32_t)((uint32_t)0x2B7BCB0u);
    esp -= 4; M32(esp) = 0x2B4E4DAu; SPILL(); f_2B38AB0(c); RELOAD();
    { uint32_t v_ = 0x2B4ECA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E4E4u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E4F0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x2B7BCA8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B7BCACu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2B4E500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E500:
    { uint32_t v_ = 0x2B4ECB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E50Au; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E510:
    ecx = (uint32_t)((uint32_t)0x2B7BEB0u);
    esp -= 4; M32(esp) = 0x2B4E51Au; SPILL(); f_2B35D60(c); RELOAD();
    { uint32_t v_ = 0x2B4ECF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4E524u; SPILL(); f_2B396F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E530:
    { uint32_t v_ = 0x2B66FF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5693Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B7C040u);
    esp -= 4; M32(esp) = 0x2B4E548u; SPILL(); f_2B369B0(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B7C958u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2B7C040u), (uint32_t)((uint32_t)0x2B572A8u));
    esp -= 4; M32(esp) = 0x2B4E563u; SPILL(); f_2B39B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x2B66FF4u);
    goto L_2B4E570;
L_2B4E570:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edx + 0x2B7C958u), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x2B6704Cu, &f);
    if ((f.sf != f.of)) goto L_2B4E570;
    goto L_2B4E588;
L_2B4E588:
    esp += 4; SPILL(); return;
}

void f_2B4E590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E590:
    { uint32_t v_ = 0x2B67048u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5693Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B7CA60u);
    esp -= 4; M32(esp) = 0x2B4E5A8u; SPILL(); f_2B369B0(c); RELOAD();
    TS32((uint32_t)(0x2B7CA60u), (uint32_t)((uint32_t)0x2B572A0u));
    esp += 4; SPILL(); return;
}

void f_2B4E5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E5C0;
L_2B381E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x2B7D38Cu);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x20u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B38200:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2B670C8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    edi = (uint32_t)(dec32(edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0xBu);
L_2B38217:
    ebx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(edi));
    (void)sub32(ebx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_2B38237;
    goto L_2B38222;
L_2B38222:
    ebx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x2B670C8u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(~ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(ebx));
L_2B38237:
    TS32((uint32_t)(edx), (uint32_t)(edi));
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_2B38251;
    goto L_2B3823E;
L_2B3823E:
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x2B670C8u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(~ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
L_2B38251:
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
    (void)sub32(ebx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_2B3826E;
    goto L_2B3825C;
L_2B3825C:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x2B670C8u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(~ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
L_2B3826E:
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2B38217;
    goto L_2B38277;
L_2B38277:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), &f)));
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_2B38200;
    goto L_2B3827E;
L_2B3827E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B38283:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x2B670C8u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edx*4 + 0x2B7E408u), (uint32_t)(eax));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_2B38283;
    goto L_2B3829D;
L_2B3829D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E5C0:
    ecx = (uint32_t)((uint32_t)0x2B7E498u);
    goto L_2B381E0;
}

void f_2B4E5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E5D0;
L_2B35400:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B56BB0u));
    esp += 4; SPILL(); return;
L_2B4E5D0:
    ecx = (uint32_t)((uint32_t)0x2B68A50u);
    goto L_2B35400;
}

void f_2B4E5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E5E0;
L_2B35400:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B56BB0u));
    esp += 4; SPILL(); return;
L_2B4E5E0:
    ecx = (uint32_t)((uint32_t)0x2B68A2Cu);
    goto L_2B35400;
}

void f_2B4E5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E5F0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64044u)));
    TS32((uint32_t)(0x2B64040u), (uint32_t)((uint32_t)0x2B4F64Cu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4E613;
    goto L_2B4E604;
L_2B4E604:
    esp -= 4; M32(esp) = 0x2B4E609u; SPILL(); f_2B310B0(c); RELOAD();
    TS32((uint32_t)(0x2B64044u), (uint32_t)((uint32_t)0x0u));
L_2B4E613:
    ecx = (uint32_t)((uint32_t)0x2B640A8u);
    esp -= 4; M32(esp) = 0x2B4E61Du; SPILL(); f_2B34BE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B64094u);
    esp -= 4; M32(esp) = 0x2B4E627u; SPILL(); f_2B01E00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B6405Cu);
    esp -= 4; M32(esp) = 0x2B4E631u; SPILL(); f_2B34BE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B64048u);
    { SPILL(); f_2B01E00(c); return; }
}

void f_2B4E640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E640;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E640:
    ecx = (uint32_t)((uint32_t)0x2B68B78u);
    goto L_2B35470;
}

void f_2B4E650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E650;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E650:
    ecx = (uint32_t)((uint32_t)0x2B68B28u);
    goto L_2B35470;
}

void f_2B4E660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E660;
L_2B03370:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B4FE20u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x2B4FE18u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x2B4FE00u));
    esp += 4; SPILL(); return;
L_2B4E660:
    ecx = (uint32_t)((uint32_t)0x2B68BE8u);
    goto L_2B03370;
}

void f_2B4E670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E670;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E670:
    ecx = (uint32_t)((uint32_t)0x2B68DB0u);
    goto L_2B35470;
}

void f_2B4E680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E680;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E680:
    ecx = (uint32_t)((uint32_t)0x2B68DF8u);
    goto L_2B35470;
}

void f_2B4E690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E690;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E690:
    ecx = (uint32_t)((uint32_t)0x2B68CC0u);
    goto L_2B35470;
}

void f_2B4E6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E6A0:
    ecx = (uint32_t)((uint32_t)0x2B68D08u);
    { SPILL(); f_2B07DE0(c); return; }
}

void f_2B4E6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E6B0;
L_2B087C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2B087F3;
    goto L_2B087D0;
L_2B087D0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B087EC;
    goto L_2B087D6;
L_2B087D6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B087E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B087EC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B087F3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2B0881F;
    goto L_2B087FE;
L_2B087FE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B08818;
    goto L_2B08802;
L_2B08802:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B08812u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B08818:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B0881F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E6B0:
    ecx = (uint32_t)((uint32_t)0x2B64A00u);
    TS32((uint32_t)(0x2B649E8u), (uint32_t)((uint32_t)0x2B51D94u));
    esp -= 4; M32(esp) = 0x2B4E6C4u; SPILL(); f_2B34BE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B649ECu);
    goto L_2B087C0;
}

void f_2B4E6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E6D0:
    ecx = (uint32_t)((uint32_t)0x2B68FE8u);
    esp -= 4; M32(esp) = 0x2B4E6DAu; SPILL(); f_2B16530(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B68EA8u);
    esp -= 4; M32(esp) = 0x2B4E6E4u; SPILL(); f_2B13BD0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x2B68EA0u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B4E71A;
    goto L_2B4E6ED;
L_2B4E6ED:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68E98u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4E710;
    goto L_2B4E6F6;
L_2B4E6F6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B4E706u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2B68E98u), (uint32_t)((uint32_t)0x0u));
L_2B4E710:
    TS32((uint32_t)(0x2B68E9Cu), (uint32_t)((uint32_t)0x0u));
L_2B4E71A:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B68E84u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(0x2B68E80u), (uint32_t)((uint32_t)0x2B52054u));
    if (f.zf) goto L_2B4E739;
    goto L_2B4E72D;
L_2B4E72D:
    { uint32_t v_ = 0x2B68E80u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B4E738u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4E739:
    esp += 4; SPILL(); return;
}

void f_2B4E740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E740;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E740:
    ecx = (uint32_t)((uint32_t)0x2B69148u);
    goto L_2B35470;
}

void f_2B4E750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E750;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E750:
    ecx = (uint32_t)((uint32_t)0x2B691D8u);
    goto L_2B35470;
}

void f_2B4E760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E760;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E760:
    ecx = (uint32_t)((uint32_t)0x2B69100u);
    goto L_2B35470;
}

void f_2B4E770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E770;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E770:
    ecx = (uint32_t)((uint32_t)0x2B69190u);
    goto L_2B35470;
}

void f_2B4E780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E780;
L_2B35400:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B56BB0u));
    esp += 4; SPILL(); return;
L_2B4E780:
    ecx = (uint32_t)((uint32_t)0x2B690DCu);
    goto L_2B35400;
}

void f_2B4E790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E790;
L_2B1BAB0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B53074u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x2B5306Cu));
    esp += 4; SPILL(); return;
L_2B4E790:
    ecx = (uint32_t)((uint32_t)0x2B6923Cu);
    goto L_2B1BAB0;
}

void f_2B4E7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E7A0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E7A0:
    ecx = (uint32_t)((uint32_t)0x2B69390u);
    goto L_2B35470;
}

void f_2B4E7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E7B0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E7B0:
    ecx = (uint32_t)((uint32_t)0x2B693F0u);
    goto L_2B35470;
}

void f_2B4E7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E7C0;
L_2B0AEC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2B0AEF3;
    goto L_2B0AED0;
L_2B0AED0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0AEEC;
    goto L_2B0AED6;
L_2B0AED6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0AEE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B0AEEC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B0AEF3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2B0AF1F;
    goto L_2B0AEFE;
L_2B0AEFE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0AF18;
    goto L_2B0AF02;
L_2B0AF02:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0AF12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B0AF18:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B0AF1F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E7C0:
    ecx = (uint32_t)((uint32_t)0x2B693D8u);
    goto L_2B0AEC0;
}

void f_2B4E7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E7D0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E7D0:
    ecx = (uint32_t)((uint32_t)0x2B69458u);
    goto L_2B35470;
}

void f_2B4E7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E7E0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E7E0:
    ecx = (uint32_t)((uint32_t)0x2B694A0u);
    goto L_2B35470;
}

void f_2B4E7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E7F0:
    (void)sub32(TL32((uint32_t)(0x2B651ECu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(0x2B651E0u), (uint32_t)((uint32_t)0x2B52610u));
    if ((f.sf != f.of)) goto L_2B4E830;
    goto L_2B4E803;
L_2B4E803:
    eax = (uint32_t)(TL32((uint32_t)(0x2B651E4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4E826;
    goto L_2B4E80C;
L_2B4E80C:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B4E81Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2B651E4u), (uint32_t)((uint32_t)0x0u));
L_2B4E826:
    TS32((uint32_t)(0x2B651E8u), (uint32_t)((uint32_t)0x0u));
L_2B4E830:
    TS32((uint32_t)(0x2B651E0u), (uint32_t)((uint32_t)0x2B525ECu));
    esp += 4; SPILL(); return;
}

void f_2B4E840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E840:
    ecx = (uint32_t)((uint32_t)0x2B69508u);
    { SPILL(); rt_call(c, M32(0x2B4F170u)); return; }
}

void f_2B4E850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E850:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x2B4F18Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x2B69500u);
    edi = (uint32_t)((uint32_t)0x4u);
L_2B4E863:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B4E86Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_2B4E863;
    goto L_2B4E86D;
L_2B4E86D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4E880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E880:
    ecx = (uint32_t)((uint32_t)0x2B69500u);
    { SPILL(); rt_call(c, M32(0x2B4F18Cu)); return; }
}

void f_2B4E890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E890;
L_2B0C8B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2B0C8E3;
    goto L_2B0C8C0;
L_2B0C8C0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0C8DC;
    goto L_2B0C8C6;
L_2B0C8C6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0C8D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B0C8DC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B0C8E3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2B0C90F;
    goto L_2B0C8EE;
L_2B0C8EE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0C908;
    goto L_2B0C8F2;
L_2B0C8F2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0C902u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B0C908:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B0C90F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E890:
    ecx = (uint32_t)((uint32_t)0x2B69528u);
    goto L_2B0C8B0;
}

void f_2B4E8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E8A0;
L_2B13B60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B13B69u; SPILL(); f_2B0FF50(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2B13B96;
    goto L_2B13B79;
L_2B13B79:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B13B93;
    goto L_2B13B80;
L_2B13B80:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B13B90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2B13B93:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2B13B96:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2B13BC1;
    goto L_2B13BA4;
L_2B13BA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B13BBE;
    goto L_2B13BAB;
L_2B13BAB:
    edx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B13BBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2B13BBE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2B13BC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E8A0:
    ecx = (uint32_t)((uint32_t)0x2B6959Cu);
    goto L_2B13B60;
}

void f_2B4E8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E8B0;
L_2B16C10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2B16C43;
    goto L_2B16C20;
L_2B16C20:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B16C3C;
    goto L_2B16C26;
L_2B16C26:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B16C36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B16C3C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B16C43:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2B16C6F;
    goto L_2B16C4E;
L_2B16C4E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B16C68;
    goto L_2B16C52;
L_2B16C52:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B16C62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B16C68:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B16C6F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E8B0:
    ecx = (uint32_t)((uint32_t)0x2B6965Cu);
    TS32((uint32_t)(0x2B695F0u), (uint32_t)((uint32_t)0x2B5285Cu));
    esp -= 4; M32(esp) = 0x2B4E8C4u; SPILL(); f_2B01E00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B69648u);
    esp -= 4; M32(esp) = 0x2B4E8CEu; SPILL(); f_2B01E00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B69634u);
    esp -= 4; M32(esp) = 0x2B4E8D8u; SPILL(); f_2B01E00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B6961Cu);
    esp -= 4; M32(esp) = 0x2B4E8E2u; SPILL(); f_2B12E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B69608u);
    esp -= 4; M32(esp) = 0x2B4E8ECu; SPILL(); f_2B12E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2B695F4u);
    goto L_2B16C10;
}

void f_2B4E900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E900;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E900:
    ecx = (uint32_t)((uint32_t)0x2B6B6E0u);
    goto L_2B35470;
}

void f_2B4E910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E910;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E910:
    ecx = (uint32_t)((uint32_t)0x2B6B698u);
    goto L_2B35470;
}

void f_2B4E920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E920;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E920:
    ecx = (uint32_t)((uint32_t)0x2B6B750u);
    goto L_2B35470;
}

void f_2B4E930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4E930:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B65984u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(0x2B65980u), (uint32_t)((uint32_t)0x2B523D0u));
    if (f.zf) goto L_2B4E94F;
    goto L_2B4E943;
L_2B4E943:
    { uint32_t v_ = 0x2B65980u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B4E94Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4E94F:
    esp += 4; SPILL(); return;
}

void f_2B4E950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E950;
L_2B1C5C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2B5332Cu));
    esp -= 4; M32(esp) = 0x2B1C5D0u; SPILL(); f_2B1C3E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2B4F100u)));
    esi = (uint32_t)((uint32_t)(edi + 0x48u));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53164u));
    if (f.zf) goto L_2B1C5FB;
    goto L_2B1C5EB;
L_2B1C5EB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B1C5F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_2B1C5FB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53154u));
    if (f.zf) goto L_2B1C620;
    goto L_2B1C610;
L_2B1C610:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B1C615u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_2B1C620:
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { SPILL(); f_2B01E00(c); return; }
L_2B4E950:
    ecx = (uint32_t)((uint32_t)0x2B65AE8u);
    goto L_2B1C5C0;
}

void f_2B4E960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E960;
L_2B1EC50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0ACu)); esp -= 4; M32(esp) = 0x2B1EC5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2B1EC77;
    goto L_2B1EC68;
L_2B1EC68:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(esi + 0x48u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1EC7E;
    goto L_2B1EC77;
L_2B1EC77:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4Cu)), &f)));
    ebx = (uint32_t)(logic32(0, &f));
    goto L_2B1EC8D;
L_2B1EC7E:
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F154u)); esp -= 4; M32(esp) = 0x2B1EC8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1EC8D:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1ECB5;
    goto L_2B1EC94;
L_2B1EC94:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edi*8)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B1ECAD;
    goto L_2B1EC9D;
L_2B1EC9D:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1ECA4u; SPILL(); f_2B29620(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1ECAAu; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1ECAD:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2B1EC94;
    goto L_2B1ECB3;
L_2B1ECB3:
    ebx = (uint32_t)(logic32(0, &f));
L_2B1ECB5:
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0x34u)), &f);
    if (!f.cf) goto L_2B1ED60;
    goto L_2B1ECC3;
L_2B1ECC3:
    ecx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(ecx);
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_2B1ED53;
    goto L_2B1ECD0;
L_2B1ECD0:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x34u)), &f);
    if ((f.sf == f.of)) goto L_2B1ED53;
    goto L_2B1ECD5;
L_2B1ECD5:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0x42u)), &f);
    if ((!f.cf && !f.zf)) goto L_2B1ED53;
    goto L_2B1ECDB;
L_2B1ECDB:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1ED11;
    goto L_2B1ECE4;
L_2B1ECE4:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | (uint32_t)0x1u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1ED11:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1ED28;
    goto L_2B1ED1B;
L_2B1ED1B:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32(0, &f));
    goto L_2B1ED2D;
L_2B1ED28:
    edx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1ED2D:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2B1ED53;
    goto L_2B1ED37;
L_2B1ED37:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1ED51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
L_2B1ED53:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x34u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2B1ECC3;
    goto L_2B1ED60;
L_2B1ED60:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4Cu)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(esi + 0x48u));
    if (!f.zf) goto L_2B1ED6F;
    goto L_2B1ED6B;
L_2B1ED6B:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_2B1ED6F:
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    esp -= 4; M32(esp) = 0x2B1ED77u; SPILL(); f_2B1D9E0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x40u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1EDA2;
    goto L_2B1ED85;
L_2B1ED85:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1ED9F;
    goto L_2B1ED8C;
L_2B1ED8C:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1ED9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
L_2B1ED9F:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
L_2B1EDA2:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x42u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1EDCD;
    goto L_2B1EDB0;
L_2B1EDB0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1EDCA;
    goto L_2B1EDB7;
L_2B1EDB7:
    edx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1EDC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
L_2B1EDCA:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
L_2B1EDCD:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1EDF2;
    goto L_2B1EDD5;
L_2B1EDD5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1EDEF;
    goto L_2B1EDDC;
L_2B1EDDC:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1EDECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
L_2B1EDEF:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
L_2B1EDF2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1EE17;
    goto L_2B1EDFD;
L_2B1EDFD:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1EE14;
    goto L_2B1EE01;
L_2B1EE01:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1EE11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
L_2B1EE14:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
L_2B1EE17:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1EE3A;
    goto L_2B1EE1F;
L_2B1EE1F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1EE37;
    goto L_2B1EE25;
L_2B1EE25:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1EE35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2B1EE37:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2B1EE3A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1EE5D;
    goto L_2B1EE44;
L_2B1EE44:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1EE5A;
    goto L_2B1EE48;
L_2B1EE48:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1EE58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2B1EE5A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2B1EE5D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E960:
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    goto L_2B1EC50;
}

void f_2B4E970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E970;
L_2B38550:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B3857A;
    goto L_2B3855E;
L_2B3855E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B38560:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B38573u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2B38560;
    goto L_2B38579;
L_2B38579:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B3857A:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)(edi));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ebx + 0x1Au), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B385B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B385CF;
    goto L_2B385BA;
L_2B385BA:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7E49Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B385CF;
    goto L_2B385C4;
L_2B385C4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5733Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2B385CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B385CF:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2B38550;
L_2B4E970:
    ecx = (uint32_t)((uint32_t)0x2B6B7FCu);
    goto L_2B385B0;
}

void f_2B4E980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E980;
L_2B1F7E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1F817;
    goto L_2B1F7EE;
L_2B1F7EE:
    edi = (uint32_t)(edi);
L_2B1F7F0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + edi*4)), ebx, &f);
    eax = (uint32_t)((uint32_t)(eax + edi*4));
    if (f.zf) goto L_2B1F811;
    goto L_2B1F7FA;
L_2B1F7FA:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1F80Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + edi*4), (uint32_t)(ebx));
L_2B1F811:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2B1F7F0;
    goto L_2B1F817;
L_2B1F817:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1F83F;
    goto L_2B1F822;
L_2B1F822:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1F83C;
    goto L_2B1F829;
L_2B1F829:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1F839u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
L_2B1F83C:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
L_2B1F83F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1F864;
    goto L_2B1F84A;
L_2B1F84A:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1F861;
    goto L_2B1F84E;
L_2B1F84E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1F85Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
L_2B1F861:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
L_2B1F864:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1F887;
    goto L_2B1F86C;
L_2B1F86C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1F884;
    goto L_2B1F872;
L_2B1F872:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1F882u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2B1F884:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2B1F887:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B1F8AA;
    goto L_2B1F891;
L_2B1F891:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1F8A7;
    goto L_2B1F895;
L_2B1F895:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1F8A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2B1F8A7:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2B1F8AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E980:
    ecx = (uint32_t)((uint32_t)0x2B6B894u);
    goto L_2B1F7E0;
}

void f_2B4E990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E990;
L_2B1FBD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1FBD9u; SPILL(); f_2B1FAB0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2B1FC06;
    goto L_2B1FBE9;
L_2B1FBE9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B1FC03;
    goto L_2B1FBF0;
L_2B1FBF0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FC00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2B1FC03:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2B1FC06:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2B1FC31;
    goto L_2B1FC14;
L_2B1FC14:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B1FC2E;
    goto L_2B1FC1B;
L_2B1FC1B:
    edx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FC2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2B1FC2E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2B1FC31:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E990:
    ecx = (uint32_t)((uint32_t)0x2B65DACu);
    goto L_2B1FBD0;
}

void f_2B4E9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E9A0;
L_2B35400:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B56BB0u));
    esp += 4; SPILL(); return;
L_2B4E9A0:
    ecx = (uint32_t)((uint32_t)0x2B6B940u);
    goto L_2B35400;
}

void f_2B4E9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E9B0;
L_2B35400:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B56BB0u));
    esp += 4; SPILL(); return;
L_2B4E9B0:
    ecx = (uint32_t)((uint32_t)0x2B6B964u);
    goto L_2B35400;
}

void f_2B4E9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E9C0;
L_2B35400:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B56BB0u));
    esp += 4; SPILL(); return;
L_2B4E9C0:
    ecx = (uint32_t)((uint32_t)0x2B6B918u);
    goto L_2B35400;
}

void f_2B4E9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E9D0;
L_2B35400:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B56BB0u));
    esp += 4; SPILL(); return;
L_2B4E9D0:
    ecx = (uint32_t)((uint32_t)0x2B6B8F4u);
    goto L_2B35400;
}

void f_2B4E9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4E9E0;
L_2B0AEC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2B0AEF3;
    goto L_2B0AED0;
L_2B0AED0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0AEEC;
    goto L_2B0AED6;
L_2B0AED6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0AEE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B0AEEC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B0AEF3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2B0AF1F;
    goto L_2B0AEFE;
L_2B0AEFE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0AF18;
    goto L_2B0AF02;
L_2B0AF02:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0AF12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B0AF18:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B0AF1F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4E9E0:
    TS32((uint32_t)(0x2B65E04u), (uint32_t)((uint32_t)0x2B53954u));
    ecx = (uint32_t)((uint32_t)0x2B65E08u);
    goto L_2B0AEC0;
}

void f_2B4EA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EA00;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EA00:
    ecx = (uint32_t)((uint32_t)0x2B6BA58u);
    goto L_2B35470;
}

void f_2B4EA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EA10;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EA10:
    ecx = (uint32_t)((uint32_t)0x2B6B9E8u);
    goto L_2B35470;
}

void f_2B4EA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EA20;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EA20:
    ecx = (uint32_t)((uint32_t)0x2B6BB30u);
    goto L_2B35470;
}

void f_2B4EA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EA30;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EA30:
    ecx = (uint32_t)((uint32_t)0x2B6BAE8u);
    goto L_2B35470;
}

void f_2B4EA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EA40;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EA40:
    ecx = (uint32_t)((uint32_t)0x2B6B9A0u);
    goto L_2B35470;
}

void f_2B4EA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EA50;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EA50:
    ecx = (uint32_t)((uint32_t)0x2B6BAA0u);
    goto L_2B35470;
}

void f_2B4EA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EA60;
L_2B35400:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2B56BB0u));
    esp += 4; SPILL(); return;
L_2B4EA60:
    ecx = (uint32_t)((uint32_t)0x2B6BA30u);
    goto L_2B35400;
}

void f_2B4EA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4EA70:
    ecx = (uint32_t)((uint32_t)0x2B65E98u);
    { SPILL(); f_2B209A0(c); return; }
}

void f_2B4EA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EA80;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EA80:
    ecx = (uint32_t)((uint32_t)0x2B6BE98u);
    goto L_2B35470;
}

void f_2B4EA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EA90;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EA90:
    ecx = (uint32_t)((uint32_t)0x2B6BEE0u);
    goto L_2B35470;
}

void f_2B4EAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EAA0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EAA0:
    ecx = (uint32_t)((uint32_t)0x2B6BCE0u);
    goto L_2B35470;
}

void f_2B4EAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EAB0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EAB0:
    ecx = (uint32_t)((uint32_t)0x2B6BE08u);
    goto L_2B35470;
}

void f_2B4EAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EAC0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EAC0:
    ecx = (uint32_t)((uint32_t)0x2B6BD28u);
    goto L_2B35470;
}

void f_2B4EAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EAD0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EAD0:
    ecx = (uint32_t)((uint32_t)0x2B6BD78u);
    goto L_2B35470;
}

void f_2B4EAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EAE0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EAE0:
    ecx = (uint32_t)((uint32_t)0x2B6BDC0u);
    goto L_2B35470;
}

void f_2B4EAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EAF0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EAF0:
    ecx = (uint32_t)((uint32_t)0x2B6BC98u);
    goto L_2B35470;
}

void f_2B4EB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EB00;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EB00:
    ecx = (uint32_t)((uint32_t)0x2B6BE50u);
    goto L_2B35470;
}

void f_2B4EB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4EB10:
    ecx = (uint32_t)((uint32_t)0x2B65F98u);
    { SPILL(); f_2B21960(c); return; }
}

void f_2B4EB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4EB20:
    TS32((uint32_t)(0x2B66104u), (uint32_t)((uint32_t)0x2B54480u));
    esp += 4; SPILL(); return;
}

void f_2B4EB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4EB30:
    TS32((uint32_t)(0x2B661A0u), (uint32_t)((uint32_t)0x2B54698u));
    esp += 4; SPILL(); return;
}

void f_2B4EB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EB40;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EB40:
    ecx = (uint32_t)((uint32_t)0x2B6BFC8u);
    goto L_2B35470;
}

void f_2B4EB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EB50;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EB50:
    ecx = (uint32_t)((uint32_t)0x2B6C010u);
    goto L_2B35470;
}

void f_2B4EB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EB60;
L_2B27C50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B27C59u; SPILL(); f_2B26C40(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2B27C86;
    goto L_2B27C69;
L_2B27C69:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B27C83;
    goto L_2B27C70;
L_2B27C70:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B27C80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2B27C83:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2B27C86:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2B27CB1;
    goto L_2B27C94;
L_2B27C94:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B27CAE;
    goto L_2B27C9B;
L_2B27C9B:
    edx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B27CABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2B27CAE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2B27CB1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EB60:
    ecx = (uint32_t)((uint32_t)0x2B66318u);
    goto L_2B27C50;
}

void f_2B4EB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EB70;
L_2B29DA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B29DA9u; SPILL(); f_2B29910(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    esp -= 4; M32(esp) = 0x2B29DB1u; SPILL(); f_2B299D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    esp -= 4; M32(esp) = 0x2B29DB9u; SPILL(); f_2B29960(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x44u));
    esp -= 4; M32(esp) = 0x2B29DC1u; SPILL(); f_2B29B50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x4Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B29DEC;
    goto L_2B29DC7;
L_2B29DC7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B29DE5;
    goto L_2B29DCE;
L_2B29DCE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B29DDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x0u));
L_2B29DE5:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
L_2B29DEC:
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    esp -= 4; M32(esp) = 0x2B29DF4u; SPILL(); f_2B29BB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x2B29DFCu; SPILL(); f_2B29CA0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B29E03u; SPILL(); f_2B29A40(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B29E2C;
    goto L_2B29E09;
L_2B29E09:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B29E25;
    goto L_2B29E0F;
L_2B29E0F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B29E1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B29E25:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B29E2C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EB70:
    ecx = (uint32_t)((uint32_t)0x2B6C080u);
    goto L_2B29DA0;
}

void f_2B4EB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EB80;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EB80:
    ecx = (uint32_t)((uint32_t)0x2B6C178u);
    goto L_2B35470;
}

void f_2B4EB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EB90;
L_2B2A9A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2B2A9D3;
    goto L_2B2A9B0;
L_2B2A9B0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B2A9CC;
    goto L_2B2A9B6;
L_2B2A9B6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B2A9C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B2A9CC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B2A9D3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2B2A9FF;
    goto L_2B2A9DE;
L_2B2A9DE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B2A9F8;
    goto L_2B2A9E2;
L_2B2A9E2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B2A9F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B2A9F8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B2A9FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EB90:
    ecx = (uint32_t)((uint32_t)0x2B6C144u);
    goto L_2B2A9A0;
}

void f_2B4EBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EBA0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EBA0:
    ecx = (uint32_t)((uint32_t)0x2B6C1E0u);
    goto L_2B35470;
}

void f_2B4EBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EBB0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EBB0:
    ecx = (uint32_t)((uint32_t)0x2B6C278u);
    goto L_2B35470;
}

void f_2B4EBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EBC0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EBC0:
    ecx = (uint32_t)((uint32_t)0x2B6C230u);
    goto L_2B35470;
}

void f_2B4EBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EBD0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EBD0:
    ecx = (uint32_t)((uint32_t)0x2B6C4D8u);
    goto L_2B35470;
}

void f_2B4EBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EBE0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EBE0:
    ecx = (uint32_t)((uint32_t)0x2B6C490u);
    goto L_2B35470;
}

void f_2B4EBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EBF0;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EBF0:
    ecx = (uint32_t)((uint32_t)0x2B6C328u);
    goto L_2B35470;
}

void f_2B4EC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EC00;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EC00:
    ecx = (uint32_t)((uint32_t)0x2B6C2D8u);
    goto L_2B35470;
}

void f_2B4EC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EC10;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EC10:
    ecx = (uint32_t)((uint32_t)0x2B6C370u);
    goto L_2B35470;
}

void f_2B4EC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EC20;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EC20:
    ecx = (uint32_t)((uint32_t)0x2B6C3B8u);
    goto L_2B35470;
}

void f_2B4EC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EC30;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EC30:
    ecx = (uint32_t)((uint32_t)0x2B6C520u);
    goto L_2B35470;
}

void f_2B4EC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EC40;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EC40:
    ecx = (uint32_t)((uint32_t)0x2B6C400u);
    goto L_2B35470;
}

void f_2B4EC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EC50;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EC50:
    ecx = (uint32_t)((uint32_t)0x2B6C448u);
    goto L_2B35470;
}

void f_2B4EC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EC60;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EC60:
    ecx = (uint32_t)((uint32_t)0x2B6C598u);
    goto L_2B35470;
}

void f_2B4EC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EC70;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EC70:
    ecx = (uint32_t)((uint32_t)0x2B6C5E0u);
    goto L_2B35470;
}

void f_2B4EC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4EC80;
L_2B35470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B35497;
    goto L_2B35487;
L_2B35487:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B3548Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2B35497:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B56BB0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4EC80:
    ecx = (uint32_t)((uint32_t)0x2B6C628u);
    goto L_2B35470;
}

void f_2B4EC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4EC90:
    ecx = (uint32_t)((uint32_t)0x2B6C670u);
    { SPILL(); f_2B29620(c); return; }
}

void f_2B4ECA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4ECA0;
L_2B38C60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B38C8D;
    goto L_2B38C69;
L_2B38C69:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B38C6Fu; SPILL(); f_2B38AC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B38C7Cu; SPILL(); f_2B38AC0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B38C84u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B38C8D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4ECA0:
    ecx = (uint32_t)((uint32_t)0x2B7BCB0u);
    goto L_2B38C60;
}

void f_2B4ECB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4ECB0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7BD58u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4ECDA;
    goto L_2B4ECBD;
L_2B4ECBD:
    esp -= 4; M32(esp) = 0x2B4ECC2u; SPILL(); f_2B34AF0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x2B4ECCAu; SPILL(); f_2B34330(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B4ECD1u; SPILL(); f_2B34B70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4ECD7u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B4ECDA:
    TS32((uint32_t)(0x2B7BD58u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4ECF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4ECF0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7BED4u)));
    TS32((uint32_t)(0x2B7BEB0u), (uint32_t)((uint32_t)0x2B56C6Cu));
    TS32((uint32_t)(0x2B7BEC8u), (uint32_t)((uint32_t)0x2B56C48u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4ED20;
    goto L_2B4ED0D;
L_2B4ED0D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4ED13u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2B7BED4u), (uint32_t)((uint32_t)0x0u));
L_2B4ED20:
    TS32((uint32_t)(0x2B7BEB0u), (uint32_t)((uint32_t)0x2B56BB0u));
    esp += 4; SPILL(); return;
}


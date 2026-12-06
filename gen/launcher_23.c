#include "funcs_launcher.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E1EDDE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1EDDE:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E1EDE6;
    goto L_E1EDE5;
L_E1EDE5:
    eax = (uint32_t)(inc32(eax, &f));
L_E1EDE6:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E1EDEE;
    goto L_E1EDEB;
L_E1EDEB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
L_E1EDEE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E1EDF6;
    goto L_E1EDF3;
L_E1EDF3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_E1EDF6:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E1EDFE;
    goto L_E1EDFB;
L_E1EDFB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
L_E1EDFE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1EE06;
    goto L_E1EE03;
L_E1EE03:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
L_E1EE06:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_E1EE11;
    goto L_E1EE0E;
L_E1EE0E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_E1EE11:
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x200u);
    if (f.zf) goto L_E1EE45;
    goto L_E1EE22;
L_E1EE22:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (f.zf) goto L_E1EE40;
    goto L_E1EE2A;
L_E1EE2A:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_E1EE39;
    goto L_E1EE2E;
L_E1EE2E:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_E1EE45;
    goto L_E1EE32;
L_E1EE32:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    goto L_E1EE45;
L_E1EE39:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    goto L_E1EE45;
L_E1EE40:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_E1EE45:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x30000u), &f));
    if (f.zf) goto L_E1EE5B;
    goto L_E1EE4F;
L_E1EE4F:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_E1EE5D;
    goto L_E1EE57;
L_E1EE57:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    goto L_E1EE5D;
L_E1EE5B:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
L_E1EE5D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_E1EE6B;
    goto L_E1EE66;
L_E1EE66:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_E1EE6B:
    esp += 4; SPILL(); return;
}

void f_E1EE6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1EE6C:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E1EE78;
    goto L_E1EE73;
L_E1EE73:
    eax = (uint32_t)((uint32_t)0x80u);
L_E1EE78:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x200u);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E1EE87;
    goto L_E1EE85;
L_E1EE85:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
L_E1EE87:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E1EE91;
    goto L_E1EE8C;
L_E1EE8C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_E1EE91:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E1EE9B;
    goto L_E1EE96;
L_E1EE96:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_E1EE9B:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1EEA5;
    goto L_E1EEA0;
L_E1EEA0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_E1EEA5:
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(edx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_E1EEB4;
    goto L_E1EEB2;
L_E1EEB2:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
L_E1EEB4:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    if (f.zf) goto L_E1EEDE;
    goto L_E1EEBF;
L_E1EEBF:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_E1EED9;
    goto L_E1EEC3;
L_E1EEC3:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_E1EED2;
    goto L_E1EEC7;
L_E1EEC7:
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_E1EEDE;
    goto L_E1EECB;
L_E1EECB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x6000u), &f));
    goto L_E1EEDE;
L_E1EED2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4000u), &f));
    goto L_E1EEDE;
L_E1EED9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
L_E1EEDE:
    ecx = (uint32_t)((uint32_t)0x3000000u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (f.zf) goto L_E1EF06;
    goto L_E1EEF0;
L_E1EEF0:
    (void)sub32(edx, (uint32_t)0x2000000u, &f);
    if (f.zf) goto L_E1EF02;
    goto L_E1EEF8;
L_E1EEF8:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_E1EF0B;
    goto L_E1EEFC;
L_E1EEFC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    esp += 4; SPILL(); return;
L_E1EF02:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    esp += 4; SPILL(); return;
L_E1EF06:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8040u), &f));
L_E1EF0B:
    esp += 4; SPILL(); return;
}

void f_E1EF0C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1EF0C:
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
    if (f.zf) goto L_E1EF29;
    goto L_E1EF26;
L_E1EF26:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_E1EF29:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E1EF31;
    goto L_E1EF2E;
L_E1EF2E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_E1EF31:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E1EF39;
    goto L_E1EF36;
L_E1EF36:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_E1EF39:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E1EF41;
    goto L_E1EF3E;
L_E1EF3E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_E1EF41:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E1EF49;
    goto L_E1EF46;
L_E1EF46:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_E1EF49:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E1EF54;
    goto L_E1EF4E;
L_E1EF4E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_E1EF54:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edi = (uint32_t)((uint32_t)0x300u);
    if (f.zf) goto L_E1EF8B;
    goto L_E1EF67;
L_E1EF67:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_E1EF85;
    goto L_E1EF6E;
L_E1EF6E:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_E1EF7D;
    goto L_E1EF75;
L_E1EF75:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_E1EF8B;
    goto L_E1EF79;
L_E1EF79:
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    goto L_E1EF8B;
L_E1EF7D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_E1EF8B;
L_E1EF85:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_E1EF8B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    if (f.zf) goto L_E1EF9F;
    goto L_E1EF8F;
L_E1EF8F:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_E1EFA5;
    goto L_E1EF97;
L_E1EF97:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_E1EFA5;
L_E1EF9F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_E1EFA5:
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E1EFB5;
    goto L_E1EFAF;
L_E1EFAF:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_E1EFB5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E1F07E;
    goto L_E1EFD0;
L_E1EFD0:
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE1EFD7u; SPILL(); f_E1EDDE(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = c->fpu_cw;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1EFF1;
    goto L_E1EFEE;
L_E1EFEE:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_E1EFF1:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E1EFF9;
    goto L_E1EFF6;
L_E1EFF6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_E1EFF9:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E1F001;
    goto L_E1EFFE;
L_E1EFFE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_E1F001:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E1F009;
    goto L_E1F006;
L_E1F006:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_E1F009:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E1F011;
    goto L_E1F00E;
L_E1F00E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_E1F011:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E1F01C;
    goto L_E1F016;
L_E1F016:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_E1F01C:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    if (f.zf) goto L_E1F04D;
    goto L_E1F025;
L_E1F025:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_E1F047;
    goto L_E1F02C;
L_E1F02C:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_E1F03F;
    goto L_E1F033;
L_E1F033:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_E1F04D;
    goto L_E1F037;
L_E1F037:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_E1F04D;
L_E1F03F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_E1F04D;
L_E1F047:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_E1F04D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x300u), &f));
    if (f.zf) goto L_E1F065;
    goto L_E1F055;
L_E1F055:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_E1F06B;
    goto L_E1F05D;
L_E1F05D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_E1F06B;
L_E1F065:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_E1F06B:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E1F079;
    goto L_E1F073;
L_E1F073:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_E1F079:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    eax = (uint32_t)(edx);
L_E1F07E:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0xE2BE20u)), esi, &f);
    if (f.zf) goto L_E1F219;
    goto L_E1F08C;
L_E1F08C:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x308031Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_E1F0A3;
    goto L_E1F0A0;
L_E1F0A0:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E1F0A3:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_E1F0AD;
    goto L_E1F0AA;
L_E1F0AA:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x8u), &f));
L_E1F0AD:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_E1F0B7;
    goto L_E1F0B4;
L_E1F0B4:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x4u), &f));
L_E1F0B7:
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_E1F0C1;
    goto L_E1F0BE;
L_E1F0BE:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2u), &f));
L_E1F0C1:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E1F0CB;
    goto L_E1F0C8;
L_E1F0C8:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1u), &f));
L_E1F0CB:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_E1F0D8;
    goto L_E1F0D2;
L_E1F0D2:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x80000u), &f));
L_E1F0D8:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x6000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    if (f.zf) goto L_E1F10D;
    goto L_E1F0E3;
L_E1F0E3:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_E1F107;
    goto L_E1F0EB;
L_E1F0EB:
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_E1F0FF;
    goto L_E1F0F3;
L_E1F0F3:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_E1F10D;
    goto L_E1F0F7;
L_E1F0F7:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x300u), &f));
    goto L_E1F10D;
L_E1F0FF:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x200u), &f));
    goto L_E1F10D;
L_E1F107:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x100u), &f));
L_E1F10D:
    edi = (uint32_t)((uint32_t)0x8040u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (f.zf) goto L_E1F135;
    goto L_E1F119;
L_E1F119:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_E1F12D;
    goto L_E1F120;
L_E1F120:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_E1F13B;
    goto L_E1F125;
L_E1F125:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1000000u), &f));
    goto L_E1F13B;
L_E1F12D:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3000000u), &f));
    goto L_E1F13B;
L_E1F135:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2000000u), &f));
L_E1F13B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x8u))), &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_E1F154;
    goto L_E1F14D;
L_E1F14D:
    eax = (uint32_t)(esi);
    goto L_E1F204;
L_E1F154:
    esp -= 4; M32(esp) = 0xE1F159u; SPILL(); f_E1EE6C(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE1F162u; SPILL(); f_E1F87B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->mxcsr;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_E1F173;
    goto L_E1F170;
L_E1F170:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_E1F173:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_E1F17E;
    goto L_E1F17B;
L_E1F17B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_E1F17E:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_E1F189;
    goto L_E1F186;
L_E1F186:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_E1F189:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x800u), &f);
    if (f.zf) goto L_E1F194;
    goto L_E1F191;
L_E1F191:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_E1F194:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E1F19F;
    goto L_E1F19C;
L_E1F19C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_E1F19F:
    esi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(esi & ecx), &f);
    if (f.zf) goto L_E1F1AE;
    goto L_E1F1A8;
L_E1F1A8:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_E1F1AE:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    if (f.zf) goto L_E1F1D8;
    goto L_E1F1B4;
L_E1F1B4:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_E1F1D6;
    goto L_E1F1BB;
L_E1F1BB:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_E1F1CE;
    goto L_E1F1C2;
L_E1F1C2:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E1F1D8;
    goto L_E1F1C6;
L_E1F1C6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_E1F1D8;
L_E1F1CE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_E1F1D8;
L_E1F1D6:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
L_E1F1D8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (f.zf) goto L_E1F1FC;
    goto L_E1F1DF;
L_E1F1DF:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_E1F1F4;
    goto L_E1F1E7;
L_E1F1E7:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_E1F202;
    goto L_E1F1EC;
L_E1F1EC:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1000000u), &f));
    goto L_E1F202;
L_E1F1F4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3000000u), &f));
    goto L_E1F202;
L_E1F1FC:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2000000u), &f));
L_E1F202:
    eax = (uint32_t)(edx);
L_E1F204:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xCu))), &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8031Fu), &f);
    if (f.zf) goto L_E1F219;
    goto L_E1F214;
L_E1F214:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
L_E1F219:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1F21E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F21E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E1F238;
    goto L_E1F22B;
L_E1F22B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F234u; SPILL(); f_E18D22(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
L_E1F238:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E1F24A;
    goto L_E1F23F;
L_E1F23F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F248u; SPILL(); f_E18D22(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E1F24A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E1F268;
    goto L_E1F24E;
L_E1F24E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1F268;
    goto L_E1F252;
L_E1F252:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20050u)); esp -= 4; M32(esp) = 0xE1F266u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_E1F27E;
L_E1F268:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    if (!f.zf) goto L_E1F273;
    goto L_E1F26E;
L_E1F26E:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_E1F27E;
L_E1F273:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(eax + eax + 0x1u));
L_E1F27E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1F281(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F281:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_E1F35C;
    goto L_E1F296;
L_E1F296:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xE1F2A1u; SPILL(); f_E112A9(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_E1F2CF;
    goto L_E1F2A8;
L_E1F2A8:
    esp -= 4; M32(esp) = 0xE1F2ADu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1F2B8u; SPILL(); f_E11834(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E1F2C5;
    goto L_E1F2BE;
L_E1F2BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E1F2C5:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_E1F35E;
L_E1F2CF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E1F2A8;
    goto L_E1F2D6;
L_E1F2D6:
    edi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_E1F301;
    goto L_E1F2E0;
L_E1F2E0:
    esp -= 4; M32(esp) = 0xE1F2E5u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1F2F0u; SPILL(); f_E11834(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E1F2FD;
    goto L_E1F2F6;
L_E1F2F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E1F2FD:
    eax = (uint32_t)(edi);
    goto L_E1F35E;
L_E1F301:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1F326;
    goto L_E1F30A;
L_E1F30A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F314u; SPILL(); f_E1F8F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E1F317:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E1F35E;
    goto L_E1F31D;
L_E1F31D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_E1F35E;
L_E1F326:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
L_E1F328:
    eax = (uint32_t)(TL8((uint32_t)(ebx + esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F336u; SPILL(); f_E11FE6(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F345u; SPILL(); f_E11FE6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    if (f.zf) goto L_E1F356;
    goto L_E1F34E;
L_E1F34E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E1F356;
    goto L_E1F352;
L_E1F352:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_E1F328;
    goto L_E1F356;
L_E1F356:
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(edi);
    goto L_E1F317;
L_E1F35C:
    eax = (uint32_t)(logic32(0, &f));
L_E1F35E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1F363(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F363:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0xE2BB68u)), eax, &f);
    if (!f.zf) goto L_E1F3A2;
    goto L_E1F372;
L_E1F372:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_E1F38E;
    goto L_E1F377;
L_E1F377:
    esp -= 4; M32(esp) = 0xE1F37Cu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1F387u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1F38E:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_E1F377;
    goto L_E1F393;
L_E1F393:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_E1F377;
    goto L_E1F39C;
L_E1F39C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_E1F8F0(c); return; }
L_E1F3A2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F3B1u; SPILL(); f_E1F281(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1F3B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F3B6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1F3C8;
    goto L_E1F3C4;
L_E1F3C4:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E1F3C8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0xE1F3D3u; SPILL(); f_E112A9(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1F400;
    goto L_E1F3DC;
L_E1F3DC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F3EAu; SPILL(); f_E1F363(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E1F56A;
    goto L_E1F3F7;
L_E1F3F7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E1F400:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E1F42F;
    goto L_E1F408;
L_E1F408:
    esp -= 4; M32(esp) = 0xE1F40Du; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1F418u; SPILL(); f_E11834(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E1F425;
    goto L_E1F41E;
L_E1F41E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E1F425:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_E1F569;
L_E1F42F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_E1F45D;
    goto L_E1F437;
L_E1F437:
    esp -= 4; M32(esp) = 0xE1F43Cu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1F447u; SPILL(); f_E11834(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E1F453;
    goto L_E1F44C;
L_E1F44C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E1F453:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_E1F568;
L_E1F45D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_E1F45E:
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    edx = (uint32_t)(((uint8_t)ecx));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + eax + 0x1Du)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_E1F4B5;
    goto L_E1F472;
L_E1F472:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E1F47E;
    goto L_E1F478;
L_E1F478:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    goto L_E1F4D0;
L_E1F47E:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0x10u)), &f);
    if (f.cf) goto L_E1F4A3;
    goto L_E1F497;
L_E1F497:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0x12u)), &f);
    if ((!f.cf && !f.zf)) goto L_E1F4A3;
    goto L_E1F49D;
L_E1F49D:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), TL16((uint32_t)(eax + 0x14u)), &f));
    goto L_E1F4D4;
L_E1F4A3:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0x16u)), &f);
    if (f.cf) goto L_E1F4D4;
    goto L_E1F4A9;
L_E1F4A9:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0x18u)), &f);
    if ((!f.cf && !f.zf)) goto L_E1F4D4;
    goto L_E1F4AF;
L_E1F4AF:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), TL16((uint32_t)(eax + 0x1Au)), &f));
    goto L_E1F4D4;
L_E1F4B5:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edx + eax));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x1Du)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E1F4CB;
    goto L_E1F4C2;
L_E1F4C2:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x11Du)));
    goto L_E1F4CD;
L_E1F4CB:
    ecx = (uint32_t)(edx);
L_E1F4CD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_E1F4D0:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E1F4D4:
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    edx = (uint32_t)(((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + eax + 0x1Du)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_E1F525;
    goto L_E1F4E5;
L_E1F4E5:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E1F4F1;
    goto L_E1F4EB;
L_E1F4EB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    goto L_E1F540;
L_E1F4F1:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x10u)), &f);
    if (f.cf) goto L_E1F513;
    goto L_E1F507;
L_E1F507:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x12u)), &f);
    if ((!f.cf && !f.zf)) goto L_E1F513;
    goto L_E1F50D;
L_E1F50D:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x14u)), &f));
    goto L_E1F544;
L_E1F513:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x16u)), &f);
    if (f.cf) goto L_E1F544;
    goto L_E1F519;
L_E1F519:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x18u)), &f);
    if ((!f.cf && !f.zf)) goto L_E1F544;
    goto L_E1F51F;
L_E1F51F:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x1Au)), &f));
    goto L_E1F544;
L_E1F525:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edx + eax));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x1Du)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E1F53B;
    goto L_E1F532;
L_E1F532:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x11Du)));
    goto L_E1F53D;
L_E1F53B:
    ecx = (uint32_t)(edx);
L_E1F53D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_E1F540:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E1F544:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E1F56C;
    goto L_E1F549;
L_E1F549:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_E1F558;
    goto L_E1F54E;
L_E1F54E:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1F45E;
    goto L_E1F558;
L_E1F558:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E1F565;
    goto L_E1F55E;
L_E1F55E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E1F565:
    eax = (uint32_t)(logic32(0, &f));
L_E1F567:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E1F568:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E1F569:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E1F56A:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E1F56C:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E1F567;
    goto L_E1F578;
L_E1F578:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_E1F567;
}

void f_E1F581(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F581:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F596u; SPILL(); f_E1F3B6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1F59B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F59B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0xE27C70u)), (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E1F5AF;
    goto L_E1F5AA;
L_E1F5AA:
    esp -= 4; M32(esp) = 0xE1F5AFu; SPILL(); f_E1F951(c); RELOAD();
L_E1F5AF:
    eax = (uint32_t)(TL32((uint32_t)(0xE27C70u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E1F5C0;
    goto L_E1F5B9;
L_E1F5B9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E1F5C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20030u)); esp -= 4; M32(esp) = 0xE1F5D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1F5B9;
    goto L_E1F5D7;
L_E1F5D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1F5DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F5DD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE1F5FCu; SPILL(); f_E1AB3F(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1F665;
    goto L_E1F60C;
L_E1F60C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F618u; SPILL(); f_E1AB3F(c); RELOAD();
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1F665;
    goto L_E1F624;
L_E1F624:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(sbb32(edi, edx, &f));
    if (f.sf) goto L_E1F6FA;
    goto L_E1F634;
L_E1F634:
    if ((!f.zf && f.sf == f.of)) goto L_E1F63E;
    goto L_E1F636;
L_E1F636:
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_E1F6FA;
    goto L_E1F63E;
L_E1F63E:
    ebx = (uint32_t)((uint32_t)0x1000u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20020u)); esp -= 4; M32(esp) = 0xE1F64Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2001Cu)); esp -= 4; M32(esp) = 0xE1F653u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1F671;
    goto L_E1F65A;
L_E1F65A:
    esp -= 4; M32(esp) = 0xE1F65Fu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
L_E1F665:
    esp -= 4; M32(esp) = 0xE1F66Au; SPILL(); f_E13D71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_E1F66C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E1F671:
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F67Eu; SPILL(); f_E1F793(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_E1F683:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.sf != f.of)) goto L_E1F691;
    goto L_E1F687;
L_E1F687:
    if ((!f.zf && f.sf == f.of)) goto L_E1F68D;
    goto L_E1F689;
L_E1F689:
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_E1F691;
    goto L_E1F68D;
L_E1F68D:
    eax = (uint32_t)(ebx);
    goto L_E1F693;
L_E1F691:
    eax = (uint32_t)(esi);
L_E1F693:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F69Fu; SPILL(); f_E1ACAE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1F6DD;
    goto L_E1F6A7;
L_E1F6A7:
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(sbb32(edi, edx, &f));
    if (f.sf) goto L_E1F6B4;
    goto L_E1F6AE;
L_E1F6AE:
    if ((!f.zf && f.sf == f.of)) goto L_E1F683;
    goto L_E1F6B0;
L_E1F6B0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E1F683;
    goto L_E1F6B4;
L_E1F6B4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_E1F6B7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F6C2u; SPILL(); f_E1F793(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20020u)); esp -= 4; M32(esp) = 0xE1F6CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20028u)); esp -= 4; M32(esp) = 0xE1F6D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    goto L_E1F763;
L_E1F6DD:
    esp -= 4; M32(esp) = 0xE1F6E2u; SPILL(); f_E13D84(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5u, &f);
    if (!f.zf) goto L_E1F6F2;
    goto L_E1F6E7;
L_E1F6E7:
    esp -= 4; M32(esp) = 0xE1F6ECu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
L_E1F6F2:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    goto L_E1F6B7;
L_E1F6FA:
    (void)sub32(edi, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1F76F;
    goto L_E1F6FE;
L_E1F6FE:
    if ((f.sf != f.of)) goto L_E1F704;
    goto L_E1F700;
L_E1F700:
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_E1F76F;
    goto L_E1F704;
L_E1F704:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F713u; SPILL(); f_E1AB3F(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1F665;
    goto L_E1F721;
L_E1F721:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F729u; SPILL(); f_E1B82C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2002Cu)); esp -= 4; M32(esp) = 0xE1F731u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E1F76F;
    goto L_E1F746;
L_E1F746:
    esp -= 4; M32(esp) = 0xE1F74Bu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0xE1F756u; SPILL(); f_E13D84(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1F75Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_E1F763:
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1F665;
    goto L_E1F76F;
L_E1F76F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F77Eu; SPILL(); f_E1AB3F(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1F665;
    goto L_E1F78C;
L_E1F78C:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E1F66C;
}

void f_E1F793(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F793:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(eax*4 + 0xE2BD20u));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL8((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(ebx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_E1F823;
    goto L_E1F7D3;
L_E1F7D3:
    (void)sub32(ebx, (uint32_t)0x8000u, &f);
    if (f.zf) goto L_E1F81D;
    goto L_E1F7DB;
L_E1F7DB:
    (void)sub32(ebx, (uint32_t)0x10000u, &f);
    if (f.zf) goto L_E1F809;
    goto L_E1F7E3;
L_E1F7E3:
    (void)sub32(ebx, (uint32_t)0x20000u, &f);
    if (f.zf) goto L_E1F809;
    goto L_E1F7EB;
L_E1F7EB:
    (void)sub32(ebx, (uint32_t)0x40000u, &f);
    if (!f.zf) goto L_E1F830;
    goto L_E1F7F3;
L_E1F7F3:
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) | (uint8_t)0x80u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x24u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x81u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x1u), &f));
L_E1F805:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    goto L_E1F830;
L_E1F809:
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) | (uint8_t)0x80u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x24u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x82u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x2u), &f));
    goto L_E1F805;
L_E1F81D:
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x7Fu), &f)));
    goto L_E1F830;
L_E1F823:
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) | (uint8_t)0x80u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x24u));
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x80u), &f)));
L_E1F830:
    (void)logic32((uint32_t)(edi & edi), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_E1F83E;
    goto L_E1F837;
L_E1F837:
    eax = (uint32_t)((uint32_t)0x8000u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1F83E:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xC000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4000u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1F84E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F84E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1F86F;
    goto L_E1F85A;
L_E1F85A:
    esp -= 4; M32(esp) = 0xE1F85Fu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1F86Au; SPILL(); f_E11834(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1F86F:
    ecx = (uint32_t)(TL32((uint32_t)(0xE2BD00u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1F87B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F87B:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24960u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F887u; SPILL(); f_E13F70(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0xE2BE20u)), eax, &f);
    if (f.zf) goto L_E1F8E7;
    goto L_E1F891;
L_E1F891:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_E1F8DF;
    goto L_E1F897;
L_E1F897:
    (void)sub32(TL32((uint32_t)(0xE27C64u)), eax, &f);
    if (f.zf) goto L_E1F8DF;
    goto L_E1F89F;
L_E1F89F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    goto L_E1F8D6;
L_E1F8D6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_E1F8E7;
L_E1F8DF:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
L_E1F8E7:
    esp -= 4; M32(esp) = 0xE1F8ECu; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1F8A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F8A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    if (f.zf) goto L_E1F8C0;
    goto L_E1F8B6;
L_E1F8B6:
    (void)sub32(eax, (uint32_t)0xC000001Du, &f);
    if (f.zf) goto L_E1F8C0;
    goto L_E1F8BD;
L_E1F8BD:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_E1F8C0:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_E1F8C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F8C4:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(0xE27C64u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE27C64u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_E1F8E7;
L_E1F8E7:
    esp -= 4; M32(esp) = 0xE1F8ECu; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1F8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_E1F94A;
    goto L_E1F8FD;
L_E1F8FD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_E1F90C:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_E1F93B;
    goto L_E1F914;
L_E1F914:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_E1F93B;
    goto L_E1F918;
L_E1F918:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_E1F928;
    goto L_E1F922;
L_E1F922:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_E1F928;
    goto L_E1F926;
L_E1F926:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_E1F928:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_E1F932;
    goto L_E1F92C;
L_E1F92C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_E1F932;
    goto L_E1F930;
L_E1F930:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_E1F932:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_E1F941;
    goto L_E1F936;
L_E1F936:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_E1F90C;
    goto L_E1F93B;
L_E1F93B:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_E1F94A;
    goto L_E1F941;
L_E1F941:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_E1F94A;
    goto L_E1F948;
L_E1F948:
    ecx = (uint32_t)(neg32(ecx, &f));
L_E1F94A:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1F951(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F951:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE23CD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20014u)); esp -= 4; M32(esp) = 0xE1F96Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE27C70u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_E1F970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F970:
    eax = (uint32_t)(TL32((uint32_t)(0xE27C70u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1F986;
    goto L_E1F97A;
L_E1F97A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E1F986;
    goto L_E1F97F;
L_E1F97F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200B0u)); esp -= 4; M32(esp) = 0xE1F986u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1F986:
    esp += 4; SPILL(); return;
}

void f_E1F988(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F988:
    { SPILL(); rt_call(c, M32(0xE20154u)); return; }
}

void f_E1F990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F990:
    { uint32_t v_ = 0xE1FB00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F99Au; SPILL(); f_E11272(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1F9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F9A0:
    ecx = (uint32_t)((uint32_t)0xE27FD0u);
    esp -= 4; M32(esp) = 0xE1F9AAu; SPILL(); f_E04E40(c); RELOAD();
    { uint32_t v_ = 0xE1FB60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F9B4u; SPILL(); f_E11272(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1F9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F9C0:
    eax = (uint32_t)(TL32((uint32_t)(0xE27FCCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE210B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201BCu)); esp -= 4; M32(esp) = 0xE1F9D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(0xE28120u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_E1F9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1F9E0:
    { uint32_t v_ = 0xE05D40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F9EAu; SPILL(); f_E10C38(c); RELOAD();
    { uint32_t v_ = 0xE05D50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1F9F4u; SPILL(); f_E117BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_E1FA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1FA00:
    ecx = (uint32_t)((uint32_t)0xE294B8u);
    esp -= 4; M32(esp) = 0xE1FA0Au; SPILL(); f_E06C70(c); RELOAD();
    { uint32_t v_ = 0xE1FB70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1FA14u; SPILL(); f_E11272(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1FA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1FA20:
    ecx = (uint32_t)((uint32_t)0xE299B8u);
    esp -= 4; M32(esp) = 0xE1FA2Au; SPILL(); f_E0E8F0(c); RELOAD();
    { uint32_t v_ = 0xE1FB80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1FA34u; SPILL(); f_E11272(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1FA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1FA40:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0xE299B0u), (uint32_t)(eax));
    TS32((uint32_t)(0xE299B4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_E1FA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1FA50:
    { uint32_t v_ = 0xE263D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20BD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE29A68u);
    esp -= 4; M32(esp) = 0xE1FA68u; SPILL(); f_E0C410(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE2A380u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xE29A68u), (uint32_t)((uint32_t)0xE21900u));
    esp -= 4; M32(esp) = 0xE1FA83u; SPILL(); f_E11540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0xE263DCu);
    goto L_E1FA90;
L_E1FA90:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xE2A380u), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0xE26434u, &f);
    if ((f.sf != f.of)) goto L_E1FA90;
    goto L_E1FAA8;
L_E1FAA8:
    esp += 4; SPILL(); return;
}

void f_E1FAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1FAB0:
    { uint32_t v_ = 0xE26430u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20BD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE2A488u);
    esp -= 4; M32(esp) = 0xE1FAC8u; SPILL(); f_E0C410(c); RELOAD();
    TS32((uint32_t)(0xE2A488u), (uint32_t)((uint32_t)0xE218F8u));
    esp += 4; SPILL(); return;
}

void f_E1FAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1FAE0:
    ecx = (uint32_t)((uint32_t)0xE2AED0u);
    esp -= 4; M32(esp) = 0xE1FAEAu; SPILL(); f_E0E500(c); RELOAD();
    { uint32_t v_ = 0xE1FB90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1FAF4u; SPILL(); f_E11272(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1FB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1FB00:
    (void)sub8(TL8((uint32_t)(0xE2811Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E1FB17;
    goto L_E1FB09;
L_E1FB09:
    eax = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { jt_ = eax; goto L_dispatch; }
L_E1FB17:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE1FB00u: goto L_E1FB00; case 0xE1FB09u: goto L_E1FB09; case 0xE1FB17u: goto L_E1FB17; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E1FB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1FB20:
    (void)sub32(TL32((uint32_t)(0xE29464u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_E1FB56;
    goto L_E1FB29;
L_E1FB29:
    eax = (uint32_t)(TL32((uint32_t)(0xE2945Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1FB4C;
    goto L_E1FB32;
L_E1FB32:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE1FB42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE2945Cu), (uint32_t)((uint32_t)0x0u));
L_E1FB4C:
    TS32((uint32_t)(0xE29460u), (uint32_t)((uint32_t)0x0u));
L_E1FB56:
    esp += 4; SPILL(); return;
}

void f_E1FB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E1FB60;
L_E04DD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x144u)), edi, &f);
    if ((f.sf != f.of)) goto L_E04E04;
    goto L_E04DDE;
L_E04DDE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E04DFE;
    goto L_E04DE8;
L_E04DE8:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04DF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x13Cu), (uint32_t)(edi));
L_E04DFE:
    TS32((uint32_t)(esi + 0x140u), (uint32_t)(edi));
L_E04E04:
    (void)sub32(TL32((uint32_t)(esi + 0x134u)), edi, &f);
    if ((f.sf != f.of)) goto L_E04E32;
    goto L_E04E0C;
L_E04E0C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E04E2C;
    goto L_E04E16;
L_E04E16:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE04E26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x12Cu), (uint32_t)(edi));
L_E04E2C:
    TS32((uint32_t)(esi + 0x130u), (uint32_t)(edi));
L_E04E32:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(esi + 0x108u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_E04D70(c); return; }
L_E1FB60:
    ecx = (uint32_t)((uint32_t)0xE27FD0u);
    goto L_E04DD0;
}

void f_E1FB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E1FB70;
L_E06B30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xA0u));
    esp -= 4; M32(esp) = 0xE06B3Fu; SPILL(); f_E06960(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8Cu));
    esp -= 4; M32(esp) = 0xE06B4Au; SPILL(); f_E069C0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), edi, &f);
    if ((f.sf != f.of)) goto L_E06B71;
    goto L_E06B54;
L_E06B54:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E06B6E;
    goto L_E06B5B;
L_E06B5B:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE06B6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(edi));
L_E06B6E:
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edi));
L_E06B71:
    (void)sub32(TL32((uint32_t)(esi + 0x70u)), edi, &f);
    if ((f.sf != f.of)) goto L_E06B93;
    goto L_E06B76;
L_E06B76:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E06B90;
    goto L_E06B7D;
L_E06B7D:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE06B8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
L_E06B90:
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
L_E06B93:
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), edi, &f);
    if ((f.sf != f.of)) goto L_E06BB5;
    goto L_E06B98;
L_E06B98:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E06BB2;
    goto L_E06B9F;
L_E06B9F:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE06BAFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(edi));
L_E06BB2:
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edi));
L_E06BB5:
    (void)sub32(TL32((uint32_t)(esi + 0x50u)), edi, &f);
    if ((f.sf != f.of)) goto L_E06BD7;
    goto L_E06BBA;
L_E06BBA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E06BD4;
    goto L_E06BC1;
L_E06BC1:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE06BD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(edi));
L_E06BD4:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(edi));
L_E06BD7:
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), edi, &f);
    if ((f.sf != f.of)) goto L_E06BF9;
    goto L_E06BDC;
L_E06BDC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E06BF6;
    goto L_E06BE3;
L_E06BE3:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE06BF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edi));
L_E06BF6:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(edi));
L_E06BF9:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), edi, &f);
    if ((f.sf != f.of)) goto L_E06C1B;
    goto L_E06BFE;
L_E06BFE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E06C18;
    goto L_E06C05;
L_E06C05:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE06C15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
L_E06C18:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
L_E06C1B:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_E06C3D;
    goto L_E06C20;
L_E06C20:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E06C3A;
    goto L_E06C27;
L_E06C27:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE06C37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_E06C3A:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_E06C3D:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edi, &f);
    if ((f.sf != f.of)) goto L_E06C5F;
    goto L_E06C42;
L_E06C42:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E06C5C;
    goto L_E06C49;
L_E06C49:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE06C59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_E06C5C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
L_E06C5F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1FB70:
    ecx = (uint32_t)((uint32_t)0xE294B8u);
    goto L_E06B30;
}

void f_E1FB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E1FB80;
L_E0EAA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0EACD;
    goto L_E0EAA9;
L_E0EAA9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0EAAFu; SPILL(); f_E0E900(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0EABCu; SPILL(); f_E0E900(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0EAC4u; SPILL(); f_E05CF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E0EACD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1FB80:
    ecx = (uint32_t)((uint32_t)0xE299B8u);
    goto L_E0EAA0;
}

void f_E1FB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1FB90:
    eax = (uint32_t)(TL32((uint32_t)(0xE2AEF4u)));
    TS32((uint32_t)(0xE2AED0u), (uint32_t)((uint32_t)0xE21984u));
    TS32((uint32_t)(0xE2AEE8u), (uint32_t)((uint32_t)0xE21960u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1FBC0;
    goto L_E1FBAD;
L_E1FBAD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1FBB3u; SPILL(); f_E05CF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0xE2AEF4u), (uint32_t)((uint32_t)0x0u));
L_E1FBC0:
    TS32((uint32_t)(0xE2AED0u), (uint32_t)((uint32_t)0xE21908u));
    esp += 4; SPILL(); return;
}


#include "funcs_matchmaking.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2B1EE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1EE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1F0DE;
    goto L_2B1EE8B;
L_2B1EE8B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1EE91u; SPILL(); f_2B1D4B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1EF08;
    goto L_2B1EE9B;
L_2B1EE9B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EEA3u; SPILL(); f_2B1D510(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1EF08;
    goto L_2B1EEAD;
L_2B1EEAD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EEB5u; SPILL(); f_2B1D510(c); RELOAD();
L_2B1EEB5:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & (uint8_t)0x1u), &f);
    edi = (uint32_t)(((uint16_t)eax));
    if (!f.zf) goto L_2B1EEDC;
    goto L_2B1EEC1;
L_2B1EEC1:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1EEDC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1EEF4;
    goto L_2B1EEE6;
L_2B1EEE6:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2B1EEF9;
L_2B1EEF4:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1EEF9:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1EF0B;
    goto L_2B1EEFE;
L_2B1EEFE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EF06u; SPILL(); f_2B1D4B0(c); RELOAD();
    goto L_2B1EEB5;
L_2B1EF08:
    edi = (uint32_t)(((uint16_t)edi));
L_2B1EF0B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EF14u; SPILL(); f_2B1D4B0(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1EF2E;
    goto L_2B1EF21;
L_2B1EF21:
    esp -= 4; M32(esp) = 0x2B1EF26u; SPILL(); f_2B1D4B0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_2B1EF3B;
L_2B1EF2E:
    esp -= 4; M32(esp) = 0x2B1EF33u; SPILL(); f_2B1D510(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(eax);
L_2B1EF3B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1EF5E;
    goto L_2B1EF45;
L_2B1EF45:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EF4Du; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2B1EF5E:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B1EFA8;
    goto L_2B1EF64;
L_2B1EF64:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EF6Cu; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EF77u; SPILL(); f_2B1D4B0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2B1EF93;
    goto L_2B1EF7F;
L_2B1EF7F:
    esp -= 4; M32(esp) = 0x2B1EF84u; SPILL(); f_2B1D670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4), (uint16_t)(((uint16_t)ebx)));
    goto L_2B1EFAC;
L_2B1EF93:
    esp -= 4; M32(esp) = 0x2B1EF98u; SPILL(); f_2B1D670(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    goto L_2B1EFAC;
L_2B1EFA8:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ebx)));
L_2B1EFAC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EFB4u; SPILL(); f_2B1D1F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1F0C5;
    goto L_2B1EFC3;
L_2B1EFC3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EFCBu; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(((uint16_t)edi));
    ebx = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    TS16((uint32_t)(ebx + ecx + 0x4u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EFEBu; SPILL(); f_2B1D510(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebx + ecx + 0x2u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F001u; SPILL(); f_2B1D4B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebx + ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B1F05B;
    goto L_2B1F014;
L_2B1F014:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F01Cu; SPILL(); f_2B1D670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F027u; SPILL(); f_2B1D4B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(esi);
    if (!f.zf) goto L_2B1F046;
    goto L_2B1F032;
L_2B1F032:
    esp -= 4; M32(esp) = 0x2B1F037u; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*4), (uint16_t)(((uint16_t)edi)));
    goto L_2B1F05F;
L_2B1F046:
    esp -= 4; M32(esp) = 0x2B1F04Bu; SPILL(); f_2B1D670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2B1F05F;
L_2B1F05B:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2B1F05F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F067u; SPILL(); f_2B1D4B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1F087;
    goto L_2B1F071;
L_2B1F071:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F079u; SPILL(); f_2B1D4B0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B1F087:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F08Fu; SPILL(); f_2B1D510(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1F0AF;
    goto L_2B1F099;
L_2B1F099:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F0A1u; SPILL(); f_2B1D510(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B1F0AF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F0BAu; SPILL(); f_2B1D1F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(ebx + edx + 0x6u), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B1F0C5:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1F0DD;
    goto L_2B1F0CF;
L_2B1F0CF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B1F0DD;
    goto L_2B1F0D5;
L_2B1F0D5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F0DDu; SPILL(); f_2B1E1D0(c); RELOAD();
L_2B1F0DD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B1F0DE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1F0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F0F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0xFFFFu));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), eax, &f);
    if (!f.zf) goto L_2B1F14F;
    goto L_2B1F148;
L_2B1F148:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x2B1D1D0u));
L_2B1F14F:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1F20C;
    goto L_2B1F15A;
L_2B1F15A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B1F160:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F167u; SPILL(); f_2B07760(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1F18D;
    goto L_2B1F171;
L_2B1F171:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + ebx*8 + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + ebx*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1F188u; SPILL(); f_2B29590(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_2B1F194;
L_2B1F18D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_2B1F194:
    edx = (uint32_t)(TL32((uint32_t)(edi + ebx*8)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1F1B7;
    goto L_2B1F1A7;
L_2B1F1A7:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F1B4u; SPILL(); f_2B1D260(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B1F1B7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1F1E3;
    goto L_2B1F1C9;
L_2B1F1C9:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F1DDu; SPILL(); f_2B2F450(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1F1E3:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1F1F4;
    goto L_2B1F1EC;
L_2B1F1EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_2B1F1F4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B1F1FD;
    goto L_2B1F1FB;
L_2B1F1FB:
    eax = (uint32_t)(edx);
L_2B1F1FD:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2B1F160;
    goto L_2B1F20A;
L_2B1F20A:
    eax = (uint32_t)(logic32(0, &f));
L_2B1F20C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B1F26A;
    goto L_2B1F21C;
L_2B1F21C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1F235;
    goto L_2B1F229;
L_2B1F229:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F235u; SPILL(); f_2B1D300(c); RELOAD();
L_2B1F235:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x24u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1F268;
    goto L_2B1F249;
L_2B1F249:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1F268;
    goto L_2B1F24D;
L_2B1F24D:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F265u; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1F268:
    eax = (uint32_t)(logic32(0, &f));
L_2B1F26A:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1F2A4;
    goto L_2B1F270;
L_2B1F270:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
L_2B1F273:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1F29C;
    goto L_2B1F278;
L_2B1F278:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2B1F280:
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (!f.cf) goto L_2B1F28F;
    goto L_2B1F284;
L_2B1F284:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2B1F280;
    goto L_2B1F28D;
L_2B1F28D:
    goto L_2B1F29A;
L_2B1F28F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(eax + ebx*4), (uint32_t)(ecx));
L_2B1F29A:
    eax = (uint32_t)(logic32(0, &f));
L_2B1F29C:
    ebx = (uint32_t)(inc32(ebx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    (void)sub32(ebx, edi, &f);
    if ((f.sf != f.of)) goto L_2B1F273;
    goto L_2B1F2A4;
L_2B1F2A4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B1F2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F2B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F2E3u; SPILL(); f_2B1D580(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F2EAu; SPILL(); f_2B1D6E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F2FDu; SPILL(); f_2B1E150(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1F322;
    goto L_2B1F311;
L_2B1F311:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_2B1F322:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1F330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1F374;
    goto L_2B1F344;
L_2B1F344:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F34Au; SPILL(); f_2B1EE70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)edx), &f)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2B1F374:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1F380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B1F39B;
    goto L_2B1F391;
L_2B1F391:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1F39B:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_2B1F3C4;
    goto L_2B1F3A0;
L_2B1F3A0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F3B7u; SPILL(); f_2B296D0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1F3C4:
    eax = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1F3D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1F391;
    goto L_2B1F3E0;
L_2B1F3E0:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)((uint32_t)(edi + 0x48u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0ACu)); esp -= 4; M32(esp) = 0x2B1F3EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2B1F403;
    goto L_2B1F3F3;
L_2B1F3F3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1F408;
    goto L_2B1F403;
L_2B1F403:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_2B1F415;
L_2B1F408:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F154u)); esp -= 4; M32(esp) = 0x2B1F415u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1F415:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x2Cu));
    esp -= 4; M32(esp) = 0x2B1F424u; SPILL(); f_2B1F2B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_2B1F436;
    goto L_2B1F432;
L_2B1F432:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_2B1F436:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1F440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1F51C;
    goto L_2B1F454;
L_2B1F454:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_2B1F480;
    goto L_2B1F462;
L_2B1F462:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F478u; SPILL(); f_2B29520(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1F480:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x48u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0ACu)); esp -= 4; M32(esp) = 0x2B1F48Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_2B1F4A3;
    goto L_2B1F492;
L_2B1F492:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1F4A8;
    goto L_2B1F4A0;
L_2B1F4A0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B1F4A3:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_2B1F4B8;
L_2B1F4A8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F154u)); esp -= 4; M32(esp) = 0x2B1F4B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B1F4B8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1F4CAu; SPILL(); f_2B1D8E0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2B1F4EA;
    goto L_2B1F4D5;
L_2B1F4D5:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_2B1F51A;
    goto L_2B1F4DD;
L_2B1F4DD:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1F4EA:
    eax = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1F505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F50Eu; SPILL(); f_2B1F330(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_2B1F51A;
    goto L_2B1F516;
L_2B1F516:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_2B1F51A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B1F51C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1F530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B1F54A;
    goto L_2B1F545;
L_2B1F545:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B1F555;
L_2B1F54A:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_2B1F6A5;
    goto L_2B1F555;
L_2B1F555:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.cf || f.zf)) goto L_2B1F65B;
    goto L_2B1F55E;
L_2B1F55E:
    edi = (uint32_t)((uint32_t)(esi + 0x48u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0ACu)); esp -= 4; M32(esp) = 0x2B1F567u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2B1F580;
    goto L_2B1F56F;
L_2B1F56F:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1F585;
    goto L_2B1F57D;
L_2B1F57D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B1F580:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    goto L_2B1F595;
L_2B1F585:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F154u)); esp -= 4; M32(esp) = 0x2B1F592u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B1F595:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFFCu, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1F5ADu; SPILL(); f_2B1D8E0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_2B1F5E2;
    goto L_2B1F5BA;
L_2B1F5BA:
    eax = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1F5D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B1F5F9;
    goto L_2B1F5D6;
L_2B1F5D6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F5E2u; SPILL(); f_2B1F330(c); RELOAD();
L_2B1F5E2:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_2B1F5EE;
    goto L_2B1F5EA;
L_2B1F5EA:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_2B1F5EE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B1F5F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_2B1F61E;
    goto L_2B1F603;
L_2B1F603:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(edx + eax + 0xCu), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(edx + eax + 0x10u), (uint32_t)(ecx));
    goto L_2B1F643;
L_2B1F61E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F62Cu; SPILL(); f_2B1F330(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1F643u; SPILL(); f_2B1F2B0(c); RELOAD();
L_2B1F643:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    if (!f.zf) goto L_2B1F6A7;
    goto L_2B1F64E;
L_2B1F64E:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B1F65B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((!f.cf && !f.zf)) goto L_2B1F67A;
    goto L_2B1F66C;
L_2B1F66C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B1F67A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F682u; SPILL(); f_2B1F380(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B1F5EE;
    goto L_2B1F68C;
L_2B1F68C:
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x50u)), edi, &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F69Au; SPILL(); f_2B2F440(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1F6A5u; SPILL(); f_2B1F440(c); RELOAD();
L_2B1F6A5:
    eax = (uint32_t)(ebx);
L_2B1F6A7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1F6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F6B0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6B888u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x2B6B88Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp += 4; SPILL(); return;
}

void f_2B1F6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F6D0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B888u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(0x2B6B88Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    esp += 4; SPILL(); return;
}

void f_2B1F6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F6F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B888u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(0x2B6B88Cu)));
    edx = (uint32_t)(adc32(edx, M32((uint32_t)(ebp + 0xCu)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1F710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F710:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B888u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx)), &f));
    edx = (uint32_t)(TL32((uint32_t)(0x2B6B88Cu)));
    edx = (uint32_t)(sbb32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    esp += 4; SPILL(); return;
}

void f_2B1F730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    TS32((uint32_t)(0x2B6B888u), (uint32_t)(add32(TL32((uint32_t)(0x2B6B888u)), eax, &f)));
    TS32((uint32_t)(0x2B6B88Cu), (uint32_t)(adc32(TL32((uint32_t)(0x2B6B88Cu)), edx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1F750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6B890u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6B890u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B1F780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B1F7D3;
    goto L_2B1F790;
L_2B1F790:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(TL32((uint32_t)(esi + eax*4)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_2B1F7D3;
    goto L_2B1F79D;
L_2B1F79D:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2B1F7D3;
    goto L_2B1F7AC;
L_2B1F7AC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(edx + eax + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(edx + eax + 0xCu)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(edx + eax + 0xCu));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(ecx + eax + 0x10u)), edx, &f)));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x10u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(adc32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f)));
L_2B1F7D3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1F8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F8B0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B8BCu)));
    esp += 4; SPILL(); return;
}

void f_2B1F8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp -= 4; M32(esp) = 0x2B1F8CDu; SPILL(); f_2B0C920(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F8D9u; SPILL(); f_2B0C780(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1F8E0u; SPILL(); f_2B2F9B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp -= 4; M32(esp) = 0x2B1F8E8u; SPILL(); f_2B1F8B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1F907;
    goto L_2B1F8EC;
L_2B1F8EC:
    esp -= 4; M32(esp) = 0x2B1F8F1u; SPILL(); f_2B1F8B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1F907u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1F907:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1F910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1F922u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1F93F;
    goto L_2B1F926;
L_2B1F926:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1F930u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1F93F;
    goto L_2B1F934;
L_2B1F934:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1F93F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1F950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B8C8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1F983;
    goto L_2B1F960;
L_2B1F960:
    TS32((uint32_t)(0x2B6B8C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B8C8u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B8C0u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B8C2u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B6B8C4u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1F983:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1F9A1;
    goto L_2B1F991;
L_2B1F991:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1F9A1:
    eax = (uint32_t)((uint32_t)0x2B6B8C0u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1F9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1F9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1FA9D;
    goto L_2B1F9C9;
L_2B1F9C9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B1F9D0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1F9E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1FA30;
    goto L_2B1F9ED;
L_2B1F9ED:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B8C8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1FA11;
    goto L_2B1F9F6;
L_2B1F9F6:
    TS32((uint32_t)(0x2B6B8C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B8C8u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6B8C0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B8C4u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1FA11:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1FA26;
    goto L_2B1FA1B;
L_2B1FA1B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B1FA85;
L_2B1FA26:
    eax = (uint32_t)((uint32_t)0x2B6B8C0u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2B1FA85;
L_2B1FA30:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FA40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1FA93;
    goto L_2B1FA47;
L_2B1FA47:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B8C8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1FA6B;
    goto L_2B1FA50;
L_2B1FA50:
    TS32((uint32_t)(0x2B6B8C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B8C8u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6B8C0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B8C4u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1FA6B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1FA7C;
    goto L_2B1FA75;
L_2B1FA75:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B1FA81;
L_2B1FA7C:
    eax = (uint32_t)((uint32_t)0x2B6B8C0u);
L_2B1FA81:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2B1FA85:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B1F9D0;
    goto L_2B1FA93;
L_2B1FA93:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1FA9D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1FAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1FAB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1FB5A;
    goto L_2B1FAC9;
L_2B1FAC9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1FB52;
    goto L_2B1FAE0;
L_2B1FAE0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2B1FAE1:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2B1FB22;
    goto L_2B1FAE8;
L_2B1FAE8:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2B1FB22;
    goto L_2B1FAED;
L_2B1FAED:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2B1FB22;
    goto L_2B1FAF2;
L_2B1FAF2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1FAFDu; SPILL(); f_2B1F950(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1FB22;
    goto L_2B1FB07;
L_2B1FB07:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2B1FB22:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1FB51;
    goto L_2B1FB2B;
L_2B1FB2B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B1FB3E;
    goto L_2B1FB36;
L_2B1FB36:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2B1FB43;
    goto L_2B1FB3E;
L_2B1FB3E:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2B1FB43:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B1FAE1;
    goto L_2B1FB51;
L_2B1FB51:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B1FB52:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B1FB5A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1FB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1FB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B65DACu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1FB7Cu; SPILL(); f_2B1F9B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    edi = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2B1FBC1;
    goto L_2B1FB85;
L_2B1FB85:
    (void)sub32(edi, TL32((uint32_t)(0x2B65DB4u)), &f);
    if ((f.sf == f.of)) goto L_2B1FBC1;
    goto L_2B1FB8D;
L_2B1FB8D:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(0x2B65DC2u)), &f);
    if ((!f.cf && !f.zf)) goto L_2B1FBC1;
    goto L_2B1FB96;
L_2B1FB96:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B65DACu);
    esp -= 4; M32(esp) = 0x2B1FBA1u; SPILL(); f_2B1F950(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1FBC1;
    goto L_2B1FBAB;
L_2B1FBAB:
    edx = (uint32_t)(TL32((uint32_t)(0x2B65DB0u)));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)((uint32_t)(edx + edi*8 + 0xCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FBBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1FBC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1FC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1FC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FC52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1FC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1FC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FC82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1FC96;
    goto L_2B1FC86;
L_2B1FC86:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1FC90;
    goto L_2B1FC8B;
L_2B1FC8B:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1FC96;
    goto L_2B1FC90;
L_2B1FC90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1FC96:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1FCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1FCA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B1FCBC;
    goto L_2B1FCA9;
L_2B1FCA9:
    eax = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FCB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1FCBC:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FCCCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1FCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1FCD0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65DE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FCE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2B536E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F194u)); esp -= 4; M32(esp) = 0x2B1FCEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1FCF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1FCF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x94u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F194u)));
    if (!f.zf) goto L_2B1FD90;
    goto L_2B1FD12;
L_2B1FD12:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1FD1Fu; SPILL(); f_2B2F840(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FD3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1FD86;
    goto L_2B1FD3F;
L_2B1FD3F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (f.zf) goto L_2B1FD86;
    goto L_2B1FD51;
L_2B1FD51:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65DE4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FD62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B537C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F194u)); esp -= 4; M32(esp) = 0x2B1FD74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B1FD82u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1FD86:
    { uint32_t v_ = 0x2B53770u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B1FD8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1FD90:
    { uint32_t v_ = 0x2B536F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B1FD97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B1FDA5u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1FDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1FDB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x12Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x2u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2B4F194u)));
    if (!f.zf) goto L_2B1FF2E;
    goto L_2B1FDD7;
L_2B1FDD7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B528F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1FDE8u; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1FEA5;
    goto L_2B1FDF3;
L_2B1FDF3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FE02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FE0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FE26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edi, esi, &f);
    if ((f.sf != f.of)) goto L_2B1FE87;
    goto L_2B1FE31;
L_2B1FE31:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2B1FE32:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FE4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1FE81;
    goto L_2B1FE4E;
L_2B1FE4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (f.zf) goto L_2B1FE81;
    goto L_2B1FE60;
L_2B1FE60:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFED4u)), &f);
    if (!f.zf) goto L_2B1FE70;
    goto L_2B1FE68;
L_2B1FE68:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFED8u)), &f);
    if (f.zf) goto L_2B1FE81;
    goto L_2B1FE70;
L_2B1FE70:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65DE4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FE81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1FE81:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1FE32;
    goto L_2B1FE86;
L_2B1FE86:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B1FE87:
    { uint32_t v_ = 0x2B53894u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F194u)); esp -= 4; M32(esp) = 0x2B1FE92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B1FEA1u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1FEA5:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B1FEB1;
    goto L_2B1FEAA;
L_2B1FEAA:
    esi = (uint32_t)((uint32_t)0x2B4F4E9u);
    goto L_2B1FEB7;
L_2B1FEB1:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
L_2B1FEB7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1FEBDu; SPILL(); f_2B2F840(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FED8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1FF24;
    goto L_2B1FEDC;
L_2B1FEDC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (f.zf) goto L_2B1FF24;
    goto L_2B1FEEE;
L_2B1FEEE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65DE4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FEFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53880u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F194u)); esp -= 4; M32(esp) = 0x2B1FF11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B1FF20u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1FF24:
    { uint32_t v_ = 0x2B53770u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B1FF2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1FF2E:
    { uint32_t v_ = 0x2B537D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B1FF35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B1FF44u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1FF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1FF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF6Bu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FF7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FF84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1FFA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F194u)));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(ebx);
    (void)sub32(ebx, edi, &f);
    if ((f.sf != f.of)) goto L_2B2007E;
    goto L_2B1FFBB;
L_2B1FFBB:
    goto L_2B1FFC0;
L_2B1FFC0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1FFD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B20065;
    goto L_2B1FFE0;
L_2B1FFE0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_2B20065;
    goto L_2B1FFF2;
L_2B1FFF2:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFF5Cu)), &f);
    if (!f.zf) goto L_2B20002;
    goto L_2B1FFFA;
L_2B1FFFA:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF60u)), &f);
    if (f.zf) goto L_2B20065;
    goto L_2B20002;
L_2B20002:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF6Bu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B2002F;
    goto L_2B2000B;
L_2B2000B:
    { uint32_t v_ = 0x2B53934u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF6Bu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B20019u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2B53914u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B20020u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B2002F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65DE4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B2003Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)0x2B5390Cu);
    if (!f.zf) goto L_2B2004C;
    goto L_2B20047;
L_2B20047:
    eax = (uint32_t)((uint32_t)0x2B53904u);
L_2B2004C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B538F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B2005Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2B20065:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1FFC0;
    goto L_2B2006E;
L_2B2006E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF6Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B2007E;
    goto L_2B20077;
L_2B20077:
    { uint32_t v_ = 0x2B53914u; esp -= 4; M32(esp) = v_; }
    goto L_2B20083;
L_2B2007E:
    { uint32_t v_ = 0x2B538C0u; esp -= 4; M32(esp) = v_; }
L_2B20083:
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B20085u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B20095u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B200A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B200A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x120u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7E508u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B200C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2B200DA;
    goto L_2B200C7;
L_2B200C7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B200D4u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B200DA:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B200E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B20102u; SPILL(); f_2B01190(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2B20184;
    goto L_2B2010F;
L_2B2010F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B2011Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B20125u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B2013Au; SPILL(); f_2B01190(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B20184;
    goto L_2B20147;
L_2B20147:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B20184;
    goto L_2B2014B;
L_2B2014B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F440u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B20159u; SPILL(); f_2B30A90(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52E60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B2016Du; SPILL(); f_2B308C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B20184;
    goto L_2B20171;
L_2B20171:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B20178u; SPILL(); f_2B30350(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B201A6;
    goto L_2B20184;
L_2B20184:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B20193u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B201A0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
L_2B201A6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B201B3u; SPILL(); f_2B30B10(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(edx);
    if (f.zf) goto L_2B2020F;
    goto L_2B201BF;
L_2B201BF:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEE8u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B20209;
    goto L_2B201C9;
L_2B201C9:
    esp = (uint32_t)((uint32_t)(esp));
L_2B201D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x2B52C14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B201E2u; SPILL(); f_2B01120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B201F4u; SPILL(); f_2B30B10(c); RELOAD();
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_2B20200;
    goto L_2B201F8;
L_2B201F8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEE4u)), edx, &f);
    if (f.zf) goto L_2B20225;
    goto L_2B20200;
L_2B20200:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFEE8u)), &f);
    if ((f.sf != f.of)) goto L_2B201D0;
    goto L_2B20209;
L_2B20209:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
L_2B2020F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B20216u; SPILL(); f_2B30380(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B201A0;
    goto L_2B20220;
L_2B20220:
    goto L_2B20184;
L_2B20225:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B20234u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B20240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B20255u; SPILL(); f_2B200A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B20262;
    goto L_2B20259;
L_2B20259:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B20262:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B2026Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B20280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B202B4;
    goto L_2B2029A;
L_2B2029A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B202A3:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_2B202AC;
    goto L_2B202A7;
L_2B202A7:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), esi, &f);
    if (f.zf) goto L_2B202C9;
    goto L_2B202AC;
L_2B202AC:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2B202A3;
    goto L_2B202B4;
L_2B202B4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B202C3u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B202C9:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B202B4;
    goto L_2B202CE;
L_2B202CE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B202DDu; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B202F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B202F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B2032B;
    goto L_2B20301;
L_2B20301:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    edx = (uint32_t)(esi);
L_2B20313:
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.zf) goto L_2B20322;
    goto L_2B2031A;
L_2B2031A:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_2B20335;
    goto L_2B20322;
L_2B20322:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2B20313;
    goto L_2B2032B;
L_2B2032B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B20335:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B2032B;
    goto L_2B2033A;
L_2B2033A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B2035A;
    goto L_2B20341;
L_2B20341:
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B20357;
    goto L_2B20348;
L_2B20348:
    edi = (uint32_t)(TL32((uint32_t)(esi + edx*8 + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + eax*8), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx*8 + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + eax*8 + 0x4u), (uint32_t)(edx));
L_2B20357:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_2B2035A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B20370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xCu))), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2B2038B;
    goto L_2B2037C;
L_2B2037C:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2B203AE;
    goto L_2B20381;
L_2B20381:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x2B20389u; SPILL(); f_2B0AC50(c); RELOAD();
    goto L_2B203AE;
L_2B2038B:
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B20399u; SPILL(); f_2B202F0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B203AE;
    goto L_2B2039F;
L_2B2039F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B203AEu; SPILL(); f_2B0AF30(c); RELOAD();
L_2B203AE:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B203B5u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B203D0;
    goto L_2B203BC;
L_2B203BC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5396Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B203CCu; SPILL(); f_2B30830(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2B203D2;
L_2B203D0:
    esi = (uint32_t)(logic32(0, &f));
L_2B203D2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7E508u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B203DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B203E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B203F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B203F0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_2B20400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20400:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B20414;
    goto L_2B20407;
L_2B20407:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53AA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20413u; SPILL(); f_2B308C0(c); RELOAD();
    esp += 4; SPILL(); return;
L_2B20414:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2B20420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20420:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B20428u; SPILL(); f_2B09100(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B20497;
    goto L_2B2042C;
L_2B2042C:
    esp -= 4; M32(esp) = 0x2B20431u; SPILL(); f_2B09100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x28u));
    esp -= 4; M32(esp) = 0x2B20441u; SPILL(); f_2B137B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B20497;
    goto L_2B20445;
L_2B20445:
    { uint32_t v_ = 0x90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B2044Fu; SPILL(); f_2B07760(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B2045F;
    goto L_2B20456;
L_2B20456:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B2045Du; SPILL(); f_2B29E90(c); RELOAD();
    goto L_2B20461;
L_2B2045F:
    eax = (uint32_t)(logic32(0, &f));
L_2B20461:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x2B20476u; SPILL(); f_2B1D0B0(c); RELOAD();
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B2047Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2B53AA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B2048Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x1u));
L_2B20497:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B204A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B204A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B204B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2B53AD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B204C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp -= 4; M32(esp) = 0x2B204CDu; SPILL(); f_2B09100(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B204E8;
    goto L_2B204D1;
L_2B204D1:
    esp -= 4; M32(esp) = 0x2B204D6u; SPILL(); f_2B09100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x28u));
    esp -= 4; M32(esp) = 0x2B204E6u; SPILL(); f_2B137B0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
L_2B204E8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B2050C;
    goto L_2B204F5;
L_2B204F5:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6BA04u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B20506u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0); fpop(c);
L_2B2050C:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B20520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20520:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4FA28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20530u; SPILL(); f_2B30A90(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B20539u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B2056F;
    goto L_2B20540;
L_2B20540:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4FA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53B00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B20552u; SPILL(); f_2B31BA0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B2056F;
    goto L_2B20558;
L_2B20558:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7E508u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B20565u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B2056Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B2056F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B20580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20580:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2B20590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20590:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2B205A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B205A0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_2B205B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B205B0:
    esp += 4; SPILL(); return;
}

void f_2B205C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B205C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53B14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B205DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B20624;
    goto L_2B205E4;
L_2B205E4:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2B20632;
    goto L_2B205EA;
L_2B205EA:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(0x2B6BB04u)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x2Cu)));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B20603u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + (double)MF32((uint32_t)(ebp + 0x8u));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_2B20632;
    goto L_2B20614;
L_2B20614:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x18u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B20624:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B2062Bu; SPILL(); f_2B204A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x3u));
L_2B20632:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B20640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B2064Eu; SPILL(); f_2B300A0(c); RELOAD();
    { uint32_t v_ = 0x2B53B48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20659u; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B2066D;
    goto L_2B20660;
L_2B20660:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B2066Du; SPILL(); f_2B30A90(c); RELOAD();
L_2B2066D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B20680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp -= 4; M32(esp) = 0x2B20690u; SPILL(); f_2B09100(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B20700;
    goto L_2B20694;
L_2B20694:
    esp -= 4; M32(esp) = 0x2B20699u; SPILL(); f_2B09100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x28u));
    esp -= 4; M32(esp) = 0x2B206A9u; SPILL(); f_2B137E0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B20700;
    goto L_2B206AF;
L_2B206AF:
    (void)sub8(TL8((uint32_t)(edi + 0x88u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B20746;
    goto L_2B206BB;
L_2B206BB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x89u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B206F9;
    goto L_2B206C5;
L_2B206C5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B206D1;
    goto L_2B206CC;
L_2B206CC:
    esp -= 4; M32(esp) = 0x2B206D1u; SPILL(); f_2B310B0(c); RELOAD();
L_2B206D1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B206DD;
    goto L_2B206D8;
L_2B206D8:
    esp -= 4; M32(esp) = 0x2B206DDu; SPILL(); f_2B310B0(c); RELOAD();
L_2B206DD:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    esp -= 4; M32(esp) = 0x2B206E8u; SPILL(); f_2B30E80(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    esp -= 4; M32(esp) = 0x2B206F6u; SPILL(); f_2B30E80(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_2B206F9:
    TS8((uint32_t)(edi + 0x8Au), (uint8_t)((uint8_t)0x0u));
L_2B20700:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B20707u; SPILL(); f_2B204A0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x2B53B8Cu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2B20715;
    goto L_2B20710;
L_2B20710:
    eax = (uint32_t)((uint32_t)0x2B53B84u);
L_2B20715:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53B64u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B20721u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B20746;
    goto L_2B20728;
L_2B20728:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6BA74u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B20739u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B20746u; SPILL(); f_2B20520(c); RELOAD();
L_2B20746:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B20750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B207DA;
    goto L_2B2075E;
L_2B2075E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B20776;
    goto L_2B2076A;
L_2B2076A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B20789;
L_2B20776:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B2077F;
    goto L_2B2077A;
L_2B2077A:
    eax = (uint32_t)((uint32_t)0x8u);
L_2B2077F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B207AB;
    goto L_2B20783;
L_2B20783:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B20783;
    goto L_2B20789;
L_2B20789:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B207AB;
    goto L_2B2078D;
L_2B2078D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B207A0;
    goto L_2B20791;
L_2B20791:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B207A0;
    goto L_2B20796;
L_2B20796:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B207AB;
L_2B207A0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B207A0;
    goto L_2B207AB;
L_2B207AB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B207D1;
    goto L_2B207C1;
L_2B207C1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B207C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B207D1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B207D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B207DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B207E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B207E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65E74u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B207F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2B4F418u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x2B2080Eu; SPILL(); f_2B30490(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65E74u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B2081Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2B4F418u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x2B20835u; SPILL(); f_2B30490(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B20930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B2095C;
    goto L_2B20941;
L_2B20941:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B20950:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_2B20965;
    goto L_2B20954;
L_2B20954:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2B20950;
    goto L_2B2095C;
L_2B2095C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B20965:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B2095C;
    goto L_2B2096A;
L_2B2096A:
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B20986;
    goto L_2B20971;
L_2B20971:
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20983u; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B20986:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0xCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B209A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B209A0;
L_2B208C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2B208F3;
    goto L_2B208D0;
L_2B208D0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B208EC;
    goto L_2B208D6;
L_2B208D6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B208E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B208EC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B208F3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2B2091F;
    goto L_2B208FE;
L_2B208FE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B20918;
    goto L_2B20902;
L_2B20902:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B20912u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B20918:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B2091F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B209A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53BA4u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2B53B9Cu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B209BC;
    goto L_2B209B7;
L_2B209B7:
    esp -= 4; M32(esp) = 0x2B209BCu; SPILL(); f_2B310B0(c); RELOAD();
L_2B209BC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B209CF;
    goto L_2B209CA;
L_2B209CA:
    esp -= 4; M32(esp) = 0x2B209CFu; SPILL(); f_2B310B0(c); RELOAD();
L_2B209CF:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2B209DBu; SPILL(); f_2B09100(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B20A02;
    goto L_2B209DF;
L_2B209DF:
    esp -= 4; M32(esp) = 0x2B209E4u; SPILL(); f_2B09100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x28u));
    esp -= 4; M32(esp) = 0x2B209F4u; SPILL(); f_2B137E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B20A02;
    goto L_2B209F8;
L_2B209F8:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B20A02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B20A02:
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2B208C0;
}

void f_2B20A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B20A1Bu; SPILL(); f_2B209A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B20A2A;
    goto L_2B20A21;
L_2B20A21:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20A27u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B20A2A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B20A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B20AA7;
    goto L_2B20A4D;
L_2B20A4D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20A54u; SPILL(); f_2B30E80(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B20A71;
    goto L_2B20A63;
L_2B20A63:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x2B20A71u; SPILL(); f_2B01090(c); RELOAD();
L_2B20A71:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B20A99;
    goto L_2B20A84;
L_2B20A84:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20A96u; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B20A99:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B20AA5;
    goto L_2B20AA3;
L_2B20AA3:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2B20AA5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B20AA7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B20AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B20AC0u; SPILL(); f_2B07760(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B20AE6;
    goto L_2B20AC9;
L_2B20AC9:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2B53BBCu));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2B20AE9;
L_2B20AE6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
L_2B20AE9:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B20B04;
    goto L_2B20AF6;
L_2B20AF6:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0x2B20B04u; SPILL(); f_2B20750(c); RELOAD();
L_2B20B04:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x2Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B20B2C;
    goto L_2B20B17;
L_2B20B17:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20B29u; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B20B2C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2B20B44;
    goto L_2B20B39;
L_2B20B39:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B20B44:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B20B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B20B70;
    goto L_2B20B61;
L_2B20B61:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B20B70u; SPILL(); f_2B20930(c); RELOAD();
L_2B20B70:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B20B91;
    goto L_2B20B78;
L_2B20B78:
    goto L_2B20B80;
L_2B20B80:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    esp -= 4; M32(esp) = 0x2B20B8Bu; SPILL(); f_2B310B0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2B20B80;
    goto L_2B20B91;
L_2B20B91:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B20BB7;
    goto L_2B20B9A;
L_2B20B9A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B20BB4;
    goto L_2B20BA1;
L_2B20BA1:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B20BB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2B20BB4:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2B20BB7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B20BE2;
    goto L_2B20BC5;
L_2B20BC5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B20BDF;
    goto L_2B20BCC;
L_2B20BCC:
    edx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B20BDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2B20BDF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2B20BE2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B20C07;
    goto L_2B20BED;
L_2B20BED:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B20C04;
    goto L_2B20BF1;
L_2B20BF1:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B20C01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2B20C04:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2B20C07:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20C0Du; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B20C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20C35u; SPILL(); f_2B2F910(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x100u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xFFu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2B20C51u; SPILL(); f_2B2F910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS8((uint32_t)(esi + 0x1FFu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B20C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B6BC78u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53E58u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2B6BB78u, &f));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20CAAu; SPILL(); f_2B2F970(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6BC78u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2B6BB78u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(0x2B6BC78u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B20CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20CD0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x170u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x170u)) & (uint32_t)0xFF0FFFFFu), &f)));
    TS8((uint32_t)(eax + 0x173u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x170u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x170u)) & (uint32_t)0xFFF00000u), &f)));
    TS32((uint32_t)(eax + 0x16Cu), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xACu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x4Eu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x2Eu), (uint8_t)(((uint8_t)ecx)));
    TS16((uint32_t)(eax + 0xA0u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(eax + 0xDu), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0xA8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(((uint8_t)ecx)));
    esp += 4; SPILL(); return;
}

void f_2B20D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20D50:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_2B20D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20D60:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esp += 4; SPILL(); return;
}

void f_2B20D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20D70:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_2B20D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xDu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xDu), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)((uint32_t)(eax + 0xEu));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edx = (uint32_t)((uint32_t)0x20u);
L_2B20DC0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2B20DC0;
    goto L_2B20DC9;
L_2B20DC9:
    edi = (uint32_t)((uint32_t)(eax + 0x2Eu));
    edx = (uint32_t)((uint32_t)0x20u);
L_2B20DD1:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2B20DD1;
    goto L_2B20DDA;
L_2B20DDA:
    edi = (uint32_t)((uint32_t)(eax + 0x4Eu));
    edx = (uint32_t)((uint32_t)0x40u);
L_2B20DE2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2B20DE2;
    goto L_2B20DEB;
L_2B20DEB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x90u)));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x98u)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xA0u)));
    TS8((uint32_t)(eax + 0xA0u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xA1u)));
    TS8((uint32_t)(eax + 0xA1u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    TS32((uint32_t)(eax + 0xA8u), (uint32_t)(edx));
    edi = (uint32_t)((uint32_t)(eax + 0xACu));
    edx = (uint32_t)((uint32_t)0x40u);
L_2B20E58:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2B20E58;
    goto L_2B20E61;
L_2B20E61:
    edi = (uint32_t)((uint32_t)(eax + 0xECu));
    edx = (uint32_t)((uint32_t)0x80u);
    esp = (uint32_t)((uint32_t)(esp));
L_2B20E70:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2B20E70;
    goto L_2B20E79;
L_2B20E79:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x16Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x16Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x170u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x170u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B20EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20EA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2B20EB0;
    goto L_2B20EA9;
L_2B20EA9:
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x4u));
L_2B20EB0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B20EC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B20ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B20F5A;
    goto L_2B20EDE;
L_2B20EDE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B20EF6;
    goto L_2B20EEA;
L_2B20EEA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B20F09;
L_2B20EF6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B20EFF;
    goto L_2B20EFA;
L_2B20EFA:
    eax = (uint32_t)((uint32_t)0x8u);
L_2B20EFF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B20F2B;
    goto L_2B20F03;
L_2B20F03:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B20F03;
    goto L_2B20F09;
L_2B20F09:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B20F2B;
    goto L_2B20F0D;
L_2B20F0D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B20F20;
    goto L_2B20F11;
L_2B20F11:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B20F20;
    goto L_2B20F16;
L_2B20F16:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B20F2B;
L_2B20F20:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B20F20;
    goto L_2B20F2B;
L_2B20F2B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B20F51;
    goto L_2B20F41;
L_2B20F41:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B20F49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B20F51:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B20F58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B20F5A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B20F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20F60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53E6Cu));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B20F6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B20F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53E6Cu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B20FA8;
    goto L_2B20FA3;
L_2B20FA3:
    esp -= 4; M32(esp) = 0x2B20FA8u; SPILL(); f_2B310B0(c); RELOAD();
L_2B20FA8:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_2B20FBE;
    goto L_2B20FB5;
L_2B20FB5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B20FBBu; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B20FBE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B20FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20FD0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    esp += 4; SPILL(); return;
}

void f_2B20FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B20FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B2106A;
    goto L_2B20FEE;
L_2B20FEE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B21006;
    goto L_2B20FFA;
L_2B20FFA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B21019;
L_2B21006:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B2100F;
    goto L_2B2100A;
L_2B2100A:
    eax = (uint32_t)((uint32_t)0x8u);
L_2B2100F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B2103B;
    goto L_2B21013;
L_2B21013:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B21013;
    goto L_2B21019;
L_2B21019:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B2103B;
    goto L_2B2101D;
L_2B2101D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B21030;
    goto L_2B21021;
L_2B21021:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B21030;
    goto L_2B21026;
L_2B21026:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B2103B;
L_2B21030:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B21030;
    goto L_2B2103B;
L_2B2103B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B21061;
    goto L_2B21051;
L_2B21051:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B21059u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B21061:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B21068u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B2106A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B21070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B21070:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53E6Cu));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B2107Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53E84u));
    esp -= 4; M32(esp) = 0x2B210A3u; SPILL(); f_2B20CD0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + 0x194u)) = c->xmm[0].u[0];
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B210C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B210C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53E6Cu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B210D8;
    goto L_2B210D3;
L_2B210D3:
    esp -= 4; M32(esp) = 0x2B210D8u; SPILL(); f_2B310B0(c); RELOAD();
L_2B210D8:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_2B210EE;
    goto L_2B210E5;
L_2B210E5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B210EBu; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B210EE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B21100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B21100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53EA4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B21122u; SPILL(); f_2B31D60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B2115B;
    goto L_2B21126;
L_2B21126:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B2115B;
    goto L_2B2112B;
L_2B2112B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x2B53E98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B21147u; SPILL(); f_2B01120(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1ACu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B2115Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B2115B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B21165u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B21170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B21170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B21189;
    goto L_2B2117A;
L_2B2117A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x28u)), &f);
    if ((f.sf == f.of)) goto L_2B21189;
    goto L_2B2117F;
L_2B2117F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B21189:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B21190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B21190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B211C1;
    goto L_2B211A0;
L_2B211A0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B211BB;
    goto L_2B211A9;
L_2B211A9:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B211B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_2B211BB;
    goto L_2B211B6;
L_2B211B6:
    (void)sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.zf) goto L_2B211CA;
    goto L_2B211BB;
L_2B211BB:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2B211A0;
    goto L_2B211C1;
L_2B211C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2B211CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B211E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B211E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x12Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2B2127A;
    goto L_2B21207;
L_2B21207:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2B2127A;
    goto L_2B21215;
L_2B21215:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6BCB4u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(ebp + 0xFFFFFEECu)) = (float)ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B21229u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEECu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x48u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_2B21250;
    goto L_2B2123A;
L_2B2123A:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B2124Cu; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B21250:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6BDDCu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(ebp + 0xFFFFFEECu)) = (float)ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B21265u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEECu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4Cu));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_2B2137E;
    goto L_2B21278;
L_2B21278:
    goto L_2B21283;
L_2B2127A:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B21280u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(esi + 0x48u)) = (float)ST(0); fpop(c);
L_2B21283:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B2128Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(esi + 0x4Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B21294u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B212AF;
    goto L_2B2129B;
L_2B2129B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53ED4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B212ABu; SPILL(); f_2B30830(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2B212B1;
L_2B212AF:
    edi = (uint32_t)(logic32(0, &f));
L_2B212B1:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B212B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x2B53EC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B212C7u; SPILL(); f_2B30E30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6BE64u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f));
    edx = (uint32_t)(TL32((uint32_t)(0x2B6BE6Cu)));
    if (!f.zf) goto L_2B212EF;
    goto L_2B212DB;
L_2B212DB:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B21372;
    goto L_2B212E6;
L_2B212E6:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B21372;
    goto L_2B212EF;
L_2B212EF:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B212FA;
    goto L_2B212F3;
L_2B212F3:
    eax = (uint32_t)((uint32_t)0x2B5206Cu);
    goto L_2B21306;
L_2B212FA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B21306;
    goto L_2B21301;
L_2B21301:
    eax = (uint32_t)((uint32_t)0x2B4F4E9u);
L_2B21306:
    { uint32_t v_ = 0x2B53EC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x2B21317u; SPILL(); f_2B38900(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEE0u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B21367;
    goto L_2B21321;
L_2B21321:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B21330u; SPILL(); f_2B2F840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B2135E;
    goto L_2B21337;
L_2B21337:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x2B53EBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B21349u; SPILL(); f_2B01120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B651C0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B2135Eu; SPILL(); f_2B0BD30(c); RELOAD();
L_2B2135E:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFEE0u)), &f);
    if ((f.sf != f.of)) goto L_2B21321;
    goto L_2B21367;
L_2B21367:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x2B21372u; SPILL(); f_2B38730(c); RELOAD();
L_2B21372:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B2137D;
    goto L_2B21376;
L_2B21376:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B2137Du; SPILL(); f_2B310B0(c); RELOAD();
L_2B2137D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B2137E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B21389u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B21390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B21390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x598u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint8_t)((uint8_t)0x0u);
    ebx = (uint32_t)((uint32_t)0x73u);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x60u)), &f);
    if ((f.sf == f.of)) goto L_2B21436;
    goto L_2B213BC;
L_2B213BC:
    esp = (uint32_t)((uint32_t)(esp));
L_2B213C0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF7Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x2B53F34u);
    if (!f.zf) goto L_2B213D3;
    goto L_2B213CE;
L_2B213CE:
    ecx = (uint32_t)((uint32_t)0x2B53F2Cu);
L_2B213D3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B213ECu; SPILL(); f_2B01120(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x5u));
    eax = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2B213F7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2B213F7;
    goto L_2B213FE;
L_2B213FE:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_2B21436;
    goto L_2B21404;
L_2B21404:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B21418u; SPILL(); f_2B2FA40(c); RELOAD();
    eax = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2B21420:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2B21420;
    goto L_2B21427;
L_2B21427:
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x50u)), &f)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x60u)), &f);
    if ((f.sf != f.of)) goto L_2B213C0;
    goto L_2B21436;
L_2B21436:
    esp -= 4; M32(esp) = 0x2B2143Bu; SPILL(); f_2B097E0(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB7Cu));
    { uint32_t v_ = 0x2B53F24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B21453u; SPILL(); f_2B2F910(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC7Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFC7Bu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2B2146Cu; SPILL(); f_2B2F910(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    { uint32_t v_ = 0x2B53F18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFD7Bu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2B21489u; SPILL(); f_2B2F910(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2B214A8u; SPILL(); f_2B2F910(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF7Bu)) = (uint8_t)((uint8_t)0x0u);
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B214BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(esi + 0x4Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB7Cu));
    { uint32_t v_ = 0x2B53EE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFA6Cu)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F150u)); esp -= 4; M32(esp) = 0x2B214DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x3Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B214FA;
    goto L_2B214E9;
L_2B214E9:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B214FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B214FA:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7E508u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ebx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B2150Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFA6Cu));
    M32((uint32_t)(ebp + 0xFFFFFA68u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B2152Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA68u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B2153Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B2154Cu; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B21550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B21550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B21564u; SPILL(); f_2B21190(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B21570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B21570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B2157Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x28u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B215D8;
    goto L_2B21588;
L_2B21588:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B215AC;
    goto L_2B21592;
L_2B21592:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6BD94u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2B215D2;
    goto L_2B215AC;
L_2B215AC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B215CE;
    goto L_2B215B6;
L_2B215B6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + edi*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B215CBu; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B215CE:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x28u)), &f)));
    edi = (uint32_t)(dec32(edi, &f));
L_2B215D2:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x28u)), &f);
    if ((f.sf != f.of)) goto L_2B21588;
    goto L_2B215D8;
L_2B215D8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B215E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B215E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B215F1u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B2160C;
    goto L_2B215F8;
L_2B215F8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53F88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B21608u; SPILL(); f_2B30830(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2B2160E;
L_2B2160C:
    edi = (uint32_t)(logic32(0, &f));
L_2B2160E:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ebx + 0x3Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B2176B;
    goto L_2B2161C;
L_2B2161C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2B21623;
L_2B21620:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B21623:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6BE24u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_2B2176A;
    goto L_2B21632;
L_2B21632:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x194u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x2B51AB8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2B2169C;
    goto L_2B2164D;
L_2B2164D:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B21653u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(esi + 0x194u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_2B2169C;
    goto L_2B21661;
L_2B21661:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B21686;
    goto L_2B2166E;
L_2B2166E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B21683u; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B21686:
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x3Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B21697u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2B2175A;
L_2B2169C:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B216A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x2B53EC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B216B2u; SPILL(); f_2B30E30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53F7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B216C6u; SPILL(); f_2B30DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(((uint8_t)(eax >> 8)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x2B6BC78u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53E58u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2B6BB78u, &f));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B216FFu; SPILL(); f_2B2F970(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6BC78u)));
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2B6BB78u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2B6BC78u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B651C0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B2172Bu; SPILL(); f_2B0BD30(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x194u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x2B51AB8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2B2175A;
    goto L_2B21740;
L_2B21740:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6BCFCu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B21751u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    MF32((uint32_t)(esi + 0x194u)) = (float)ST(0); fpop(c);
L_2B2175A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x3Cu)), &f);
    if ((f.sf != f.of)) goto L_2B21620;
    goto L_2B2176A;
L_2B2176A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B2176B:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B21771u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebx + 0x4Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53F40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F150u)); esp -= 4; M32(esp) = 0x2B21785u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B21793;
    goto L_2B2178C;
L_2B2178C:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B21793u; SPILL(); f_2B310B0(c); RELOAD();
L_2B21793:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


#include "funcs_inputsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E521ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E521ED:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E521F5;
    goto L_E521F4;
L_E521F4:
    eax = (uint32_t)(inc32(eax, &f));
L_E521F5:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E521FD;
    goto L_E521FA;
L_E521FA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
L_E521FD:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E52205;
    goto L_E52202;
L_E52202:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_E52205:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E5220D;
    goto L_E5220A;
L_E5220A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
L_E5220D:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E52215;
    goto L_E52212;
L_E52212:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
L_E52215:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_E52220;
    goto L_E5221D;
L_E5221D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_E52220:
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x200u);
    if (f.zf) goto L_E52254;
    goto L_E52231;
L_E52231:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (f.zf) goto L_E5224F;
    goto L_E52239;
L_E52239:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_E52248;
    goto L_E5223D;
L_E5223D:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_E52254;
    goto L_E52241;
L_E52241:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    goto L_E52254;
L_E52248:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    goto L_E52254;
L_E5224F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_E52254:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x30000u), &f));
    if (f.zf) goto L_E5226A;
    goto L_E5225E;
L_E5225E:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_E5226C;
    goto L_E52266;
L_E52266:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    goto L_E5226C;
L_E5226A:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
L_E5226C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_E5227A;
    goto L_E52275;
L_E52275:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_E5227A:
    esp += 4; SPILL(); return;
}

void f_E5227B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E5227B:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E52287;
    goto L_E52282;
L_E52282:
    eax = (uint32_t)((uint32_t)0x80u);
L_E52287:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x200u);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E52296;
    goto L_E52294;
L_E52294:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
L_E52296:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E522A0;
    goto L_E5229B;
L_E5229B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_E522A0:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E522AA;
    goto L_E522A5;
L_E522A5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_E522AA:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E522B4;
    goto L_E522AF;
L_E522AF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_E522B4:
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(edx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_E522C3;
    goto L_E522C1;
L_E522C1:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
L_E522C3:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    if (f.zf) goto L_E522ED;
    goto L_E522CE;
L_E522CE:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_E522E8;
    goto L_E522D2;
L_E522D2:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_E522E1;
    goto L_E522D6;
L_E522D6:
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_E522ED;
    goto L_E522DA;
L_E522DA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x6000u), &f));
    goto L_E522ED;
L_E522E1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4000u), &f));
    goto L_E522ED;
L_E522E8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
L_E522ED:
    ecx = (uint32_t)((uint32_t)0x3000000u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (f.zf) goto L_E52315;
    goto L_E522FF;
L_E522FF:
    (void)sub32(edx, (uint32_t)0x2000000u, &f);
    if (f.zf) goto L_E52311;
    goto L_E52307;
L_E52307:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_E5231A;
    goto L_E5230B;
L_E5230B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    esp += 4; SPILL(); return;
L_E52311:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    esp += 4; SPILL(); return;
L_E52315:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8040u), &f));
L_E5231A:
    esp += 4; SPILL(); return;
}

void f_E5231B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E5231B:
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
    if (f.zf) goto L_E52338;
    goto L_E52335;
L_E52335:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_E52338:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E52340;
    goto L_E5233D;
L_E5233D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_E52340:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E52348;
    goto L_E52345;
L_E52345:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_E52348:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E52350;
    goto L_E5234D;
L_E5234D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_E52350:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E52358;
    goto L_E52355;
L_E52355:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_E52358:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E52363;
    goto L_E5235D;
L_E5235D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_E52363:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edi = (uint32_t)((uint32_t)0x300u);
    if (f.zf) goto L_E5239A;
    goto L_E52376;
L_E52376:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_E52394;
    goto L_E5237D;
L_E5237D:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_E5238C;
    goto L_E52384;
L_E52384:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_E5239A;
    goto L_E52388;
L_E52388:
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    goto L_E5239A;
L_E5238C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_E5239A;
L_E52394:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_E5239A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    if (f.zf) goto L_E523AE;
    goto L_E5239E;
L_E5239E:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_E523B4;
    goto L_E523A6;
L_E523A6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_E523B4;
L_E523AE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_E523B4:
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E523C4;
    goto L_E523BE;
L_E523BE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_E523C4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5248D;
    goto L_E523DF;
L_E523DF:
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE523E6u; SPILL(); f_E521ED(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = c->fpu_cw;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E52400;
    goto L_E523FD;
L_E523FD:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_E52400:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E52408;
    goto L_E52405;
L_E52405:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_E52408:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E52410;
    goto L_E5240D;
L_E5240D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_E52410:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E52418;
    goto L_E52415;
L_E52415:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_E52418:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E52420;
    goto L_E5241D;
L_E5241D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_E52420:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E5242B;
    goto L_E52425;
L_E52425:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_E5242B:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    if (f.zf) goto L_E5245C;
    goto L_E52434;
L_E52434:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_E52456;
    goto L_E5243B;
L_E5243B:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_E5244E;
    goto L_E52442;
L_E52442:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_E5245C;
    goto L_E52446;
L_E52446:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_E5245C;
L_E5244E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_E5245C;
L_E52456:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_E5245C:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x300u), &f));
    if (f.zf) goto L_E52474;
    goto L_E52464;
L_E52464:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_E5247A;
    goto L_E5246C;
L_E5246C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_E5247A;
L_E52474:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_E5247A:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E52488;
    goto L_E52482;
L_E52482:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_E52488:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    eax = (uint32_t)(edx);
L_E5248D:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0xE6441Cu)), esi, &f);
    if (f.zf) goto L_E52628;
    goto L_E5249B;
L_E5249B:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x308031Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_E524B2;
    goto L_E524AF;
L_E524AF:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E524B2:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_E524BC;
    goto L_E524B9;
L_E524B9:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x8u), &f));
L_E524BC:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_E524C6;
    goto L_E524C3;
L_E524C3:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x4u), &f));
L_E524C6:
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_E524D0;
    goto L_E524CD;
L_E524CD:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2u), &f));
L_E524D0:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E524DA;
    goto L_E524D7;
L_E524D7:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1u), &f));
L_E524DA:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_E524E7;
    goto L_E524E1;
L_E524E1:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x80000u), &f));
L_E524E7:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x6000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    if (f.zf) goto L_E5251C;
    goto L_E524F2;
L_E524F2:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_E52516;
    goto L_E524FA;
L_E524FA:
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_E5250E;
    goto L_E52502;
L_E52502:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_E5251C;
    goto L_E52506;
L_E52506:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x300u), &f));
    goto L_E5251C;
L_E5250E:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x200u), &f));
    goto L_E5251C;
L_E52516:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x100u), &f));
L_E5251C:
    edi = (uint32_t)((uint32_t)0x8040u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (f.zf) goto L_E52544;
    goto L_E52528;
L_E52528:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_E5253C;
    goto L_E5252F;
L_E5252F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_E5254A;
    goto L_E52534;
L_E52534:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1000000u), &f));
    goto L_E5254A;
L_E5253C:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3000000u), &f));
    goto L_E5254A;
L_E52544:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2000000u), &f));
L_E5254A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x8u))), &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_E52563;
    goto L_E5255C;
L_E5255C:
    eax = (uint32_t)(esi);
    goto L_E52613;
L_E52563:
    esp -= 4; M32(esp) = 0xE52568u; SPILL(); f_E5227B(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE52571u; SPILL(); f_E52D71(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->mxcsr;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_E52582;
    goto L_E5257F;
L_E5257F:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_E52582:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_E5258D;
    goto L_E5258A;
L_E5258A:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_E5258D:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_E52598;
    goto L_E52595;
L_E52595:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_E52598:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x800u), &f);
    if (f.zf) goto L_E525A3;
    goto L_E525A0;
L_E525A0:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_E525A3:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E525AE;
    goto L_E525AB;
L_E525AB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_E525AE:
    esi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(esi & ecx), &f);
    if (f.zf) goto L_E525BD;
    goto L_E525B7;
L_E525B7:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_E525BD:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    if (f.zf) goto L_E525E7;
    goto L_E525C3;
L_E525C3:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_E525E5;
    goto L_E525CA;
L_E525CA:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_E525DD;
    goto L_E525D1;
L_E525D1:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E525E7;
    goto L_E525D5;
L_E525D5:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_E525E7;
L_E525DD:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_E525E7;
L_E525E5:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
L_E525E7:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (f.zf) goto L_E5260B;
    goto L_E525EE;
L_E525EE:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_E52603;
    goto L_E525F6;
L_E525F6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_E52611;
    goto L_E525FB;
L_E525FB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1000000u), &f));
    goto L_E52611;
L_E52603:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3000000u), &f));
    goto L_E52611;
L_E5260B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2000000u), &f));
L_E52611:
    eax = (uint32_t)(edx);
L_E52613:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xCu))), &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8031Fu), &f);
    if (f.zf) goto L_E52628;
    goto L_E52623;
L_E52623:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
L_E52628:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E52630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E52630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE52648u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE52648u; SPILL(); f_E531D2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E52648(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E52648:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E52650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E52650:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_E52694;
    goto L_E52662;
L_E52662:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0xE52670u; SPILL(); f_E485B7(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE52681u; SPILL(); f_E52695(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_E52694:
    esp += 4; SPILL(); return;
}

void f_E52695(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E52695:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE52650u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xE5AD40u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_E526BE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E52707;
    goto L_E526CD;
L_E526CD:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E526DA;
    goto L_E526D4;
L_E526D4:
    (void)sub32(esi, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.cf || f.zf)) goto L_E52707;
    goto L_E526DA;
L_E526DA:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + esi*4 + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E52705;
    goto L_E526EE;
L_E526EE:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0xE526FCu; SPILL(); f_E52745(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0xE52705u; SPILL(); f_E52764(c); RELOAD();
L_E52705:
    goto L_E526BE;
L_E52707:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E52719(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E52719:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0xE52650u, &f);
    if (!f.zf) goto L_E5273B;
    goto L_E5272B;
L_E5272B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), edx, &f);
    if (!f.zf) goto L_E5273B;
    goto L_E52736;
L_E52736:
    eax = (uint32_t)((uint32_t)0x1u);
L_E5273B:
    esp += 4; SPILL(); return;
}

void f_E5273C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E5273C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0xE5BB40u);
    goto L_E52750;
L_E52750:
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

void f_E52745(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E52745:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0xE5BB40u);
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

void f_E52764(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E52764:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE52766u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_E52767(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E52767:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_E527D3;
    goto L_E52778;
L_E52778:
    (void)sub32(ecx, TL32((uint32_t)(0xE642E4u)), &f);
    if (!f.cf) goto L_E527D3;
    goto L_E52780;
L_E52780:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xE64300u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E527D3;
    goto L_E5279D;
L_E5279D:
    (void)sub32(TL32((uint32_t)(eax + esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E527D3;
    goto L_E527A3;
L_E527A3:
    (void)sub32(TL32((uint32_t)(0xE62620u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_E527C9;
    goto L_E527AC;
L_E527AC:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_E527C0;
    goto L_E527B0;
L_E527B0:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_E527BB;
    goto L_E527B3;
L_E527B3:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_E527C9;
    goto L_E527B6;
L_E527B6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_E527C3;
L_E527BB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_E527C3;
L_E527C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_E527C3:
    { uint32_t t_ = TL32((uint32_t)(0xE54040u)); esp -= 4; M32(esp) = 0xE527C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E527C9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_E527E8;
L_E527D3:
    esp -= 4; M32(esp) = 0xE527D8u; SPILL(); f_E4C482(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE527E3u; SPILL(); f_E4C495(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E527E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E527ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E527ED:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E52812;
    goto L_E527FA;
L_E527FA:
    esp -= 4; M32(esp) = 0xE527FFu; SPILL(); f_E4C495(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE52807u; SPILL(); f_E4C482(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E5280D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E52812:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E5281E;
    goto L_E52816;
L_E52816:
    (void)sub32(eax, TL32((uint32_t)(0xE642E4u)), &f);
    if (f.cf) goto L_E52838;
    goto L_E5281E;
L_E5281E:
    esp -= 4; M32(esp) = 0xE52823u; SPILL(); f_E4C495(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE5282Bu; SPILL(); f_E4C482(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE52836u; SPILL(); f_E48E06(c); RELOAD();
    goto L_E5280D;
L_E52838:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xE64300u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5281E;
    goto L_E52851;
L_E52851:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


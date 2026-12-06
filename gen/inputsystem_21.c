#include "funcs_inputsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E51219(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E51219:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE5AD40u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_E51278;
    goto L_E51261;
L_E51261:
    esp -= 4; M32(esp) = 0xE51266u; SPILL(); f_E4C482(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE51271u; SPILL(); f_E48E06(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_E518B4;
L_E51278:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
L_E5127E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E51290;
    goto L_E51284;
L_E51284:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_E51290;
    goto L_E51288;
L_E51288:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_E51290;
    goto L_E5128C;
L_E5128C:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_E51293;
    goto L_E51290;
L_E51290:
    edx = (uint32_t)(inc32(edx, &f));
    goto L_E5127E;
L_E51293:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_E51296;
L_E512F2:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_E514AE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_E5158E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_E51852;
L_E5168E:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x5u);
L_E5169B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_E516B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x1u);
L_E516DF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E5176A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_E517EA;
L_E517E2:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_E517EA;
L_E517E7:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_E5184F:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_E51852:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x4u);
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x2u);
    goto L_E5189D;
L_E5188E:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1u);
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E518B4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51219u: goto L_E51219; case 0xE51261u: goto L_E51261; case 0xE51278u: goto L_E51278; case 0xE5127Eu: goto L_E5127E; case 0xE51284u: goto L_E51284; case 0xE51288u: goto L_E51288; case 0xE5128Cu: goto L_E5128C; case 0xE51290u: goto L_E51290; case 0xE51293u: goto L_E51293; case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; case 0xE518B4u: goto L_E518B4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E512A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E512A9;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E512FB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E512FB;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E51346(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E51346;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E51377(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E51377;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E513BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E513BC;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E513F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E513F4;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E51408(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E51408;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E5144C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E5144C;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E51461(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E51461;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E5146D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E5146D;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E514BE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E514BE;
L_E51296:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E514BE;
    goto L_E512A2;
L_E512A2:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE518C5u)); goto L_dispatch; }
L_E512A9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E512B7;
    goto L_E512B1;
L_E512B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E512B3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51296;
L_E512B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E512CD;
    goto L_E512C8;
L_E512C8:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E512CA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512CD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E512F2;
    goto L_E512D5;
L_E512D5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E512E6;
    goto L_E512D9;
L_E512D9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E5145E;
    goto L_E512E2;
L_E512E2:
    ecx = (uint32_t)(esi);
    goto L_E51296;
L_E512E6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_E51296;
L_E512F2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E512FB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51306;
L_E51306:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E5131B;
    goto L_E51317;
L_E51317:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5131B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E5131F;
L_E5131F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E51323;
L_E51323:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E51327;
L_E51327:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5145E;
    goto L_E5132F;
L_E5132F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E5133D;
    goto L_E51333;
L_E51333:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E5145E;
    goto L_E5133D;
L_E5133D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51341:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51346:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E512B1;
    goto L_E51352;
L_E51352:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E512C8;
    goto L_E51367;
L_E51367:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E512E2;
    goto L_E5136F;
L_E5136F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E51487;
L_E51377:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_E51396;
L_E5137C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5139A;
    goto L_E51380;
L_E51380:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E51390;
    goto L_E51386;
L_E51386:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51393;
L_E51390:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51396:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E5137C;
    goto L_E5139A;
L_E5139A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E51317;
    goto L_E513AF;
L_E513AF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B3;
L_E513B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E51341;
    goto L_E513B7;
L_E513B7:
    goto L_E51327;
L_E513BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_E513EE;
    goto L_E513C8;
L_E513C8:
    goto L_E513D0;
L_E513CA:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513D0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E513CA;
    goto L_E513D4;
L_E513D4:
    goto L_E513EE;
L_E513D6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E513AF;
    goto L_E513DA;
L_E513DA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E513EB;
    goto L_E513E0;
L_E513E0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E513EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E513EE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E513D6;
    goto L_E513F2;
L_E513F2:
    goto L_E513AF;
L_E513F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E5136F;
    goto L_E51401;
L_E51401:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E51408:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E5141D;
    goto L_E51416;
L_E51416:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E512B3;
L_E5141D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E51445;
    goto L_E51425;
L_E51425:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51429;
L_E51429:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E5142C:
    if (!f.zf) goto L_E5136F;
    goto L_E51432;
L_E51432:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E51439:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E51296;
L_E51445:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E512CA;
L_E5144C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_E51454;
L_E51451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51454:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E51451;
    goto L_E51458;
L_E51458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E5145E;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51461:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E51416;
    goto L_E51469;
L_E51469:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E5142C;
L_E5146D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E514BA;
    goto L_E51473;
L_E51473:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_E51445;
    goto L_E51481;
L_E51481:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E51439;
    goto L_E51485;
L_E51485:
    edx = (uint32_t)(ecx);
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514BA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E514BE:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E51296;
    goto L_E514C7;
L_E514C7:
    goto L_E51487;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE51296u: goto L_E51296; case 0xE512A2u: goto L_E512A2; case 0xE512A9u: goto L_E512A9; case 0xE512B1u: goto L_E512B1; case 0xE512B3u: goto L_E512B3; case 0xE512B7u: goto L_E512B7; case 0xE512C8u: goto L_E512C8; case 0xE512CAu: goto L_E512CA; case 0xE512CDu: goto L_E512CD; case 0xE512D5u: goto L_E512D5; case 0xE512D9u: goto L_E512D9; case 0xE512E2u: goto L_E512E2; case 0xE512E6u: goto L_E512E6; case 0xE512F2u: goto L_E512F2; case 0xE512FBu: goto L_E512FB; case 0xE51306u: goto L_E51306; case 0xE51317u: goto L_E51317; case 0xE5131Bu: goto L_E5131B; case 0xE5131Fu: goto L_E5131F; case 0xE51323u: goto L_E51323; case 0xE51327u: goto L_E51327; case 0xE5132Fu: goto L_E5132F; case 0xE51333u: goto L_E51333; case 0xE5133Du: goto L_E5133D; case 0xE51341u: goto L_E51341; case 0xE51346u: goto L_E51346; case 0xE51352u: goto L_E51352; case 0xE51367u: goto L_E51367; case 0xE5136Fu: goto L_E5136F; case 0xE51377u: goto L_E51377; case 0xE5137Cu: goto L_E5137C; case 0xE51380u: goto L_E51380; case 0xE51386u: goto L_E51386; case 0xE51390u: goto L_E51390; case 0xE51393u: goto L_E51393; case 0xE51396u: goto L_E51396; case 0xE5139Au: goto L_E5139A; case 0xE513AFu: goto L_E513AF; case 0xE513B3u: goto L_E513B3; case 0xE513B7u: goto L_E513B7; case 0xE513BCu: goto L_E513BC; case 0xE513C8u: goto L_E513C8; case 0xE513CAu: goto L_E513CA; case 0xE513D0u: goto L_E513D0; case 0xE513D4u: goto L_E513D4; case 0xE513D6u: goto L_E513D6; case 0xE513DAu: goto L_E513DA; case 0xE513E0u: goto L_E513E0; case 0xE513EBu: goto L_E513EB; case 0xE513EEu: goto L_E513EE; case 0xE513F2u: goto L_E513F2; case 0xE513F4u: goto L_E513F4; case 0xE51401u: goto L_E51401; case 0xE51408u: goto L_E51408; case 0xE51416u: goto L_E51416; case 0xE5141Du: goto L_E5141D; case 0xE51425u: goto L_E51425; case 0xE51429u: goto L_E51429; case 0xE5142Cu: goto L_E5142C; case 0xE51432u: goto L_E51432; case 0xE51439u: goto L_E51439; case 0xE51445u: goto L_E51445; case 0xE5144Cu: goto L_E5144C; case 0xE51451u: goto L_E51451; case 0xE51454u: goto L_E51454; case 0xE51458u: goto L_E51458; case 0xE5145Eu: goto L_E5145E; case 0xE51461u: goto L_E51461; case 0xE51469u: goto L_E51469; case 0xE5146Du: goto L_E5146D; case 0xE51473u: goto L_E51473; case 0xE51481u: goto L_E51481; case 0xE51485u: goto L_E51485; case 0xE51487u: goto L_E51487; case 0xE51496u: goto L_E51496; case 0xE5149Eu: goto L_E5149E; case 0xE514A4u: goto L_E514A4; case 0xE514A7u: goto L_E514A7; case 0xE514AEu: goto L_E514AE; case 0xE514B8u: goto L_E514B8; case 0xE514BAu: goto L_E514BA; case 0xE514BEu: goto L_E514BE; case 0xE514C7u: goto L_E514C7; case 0xE514C9u: goto L_E514C9; case 0xE514D0u: goto L_E514D0; case 0xE514D4u: goto L_E514D4; case 0xE514E6u: goto L_E514E6; case 0xE514E9u: goto L_E514E9; case 0xE514EDu: goto L_E514ED; case 0xE514EFu: goto L_E514EF; case 0xE514F4u: goto L_E514F4; case 0xE514F9u: goto L_E514F9; case 0xE51501u: goto L_E51501; case 0xE51504u: goto L_E51504; case 0xE51508u: goto L_E51508; case 0xE5150Du: goto L_E5150D; case 0xE51513u: goto L_E51513; case 0xE51519u: goto L_E51519; case 0xE51536u: goto L_E51536; case 0xE51538u: goto L_E51538; case 0xE51540u: goto L_E51540; case 0xE51543u: goto L_E51543; case 0xE51548u: goto L_E51548; case 0xE5154Bu: goto L_E5154B; case 0xE51556u: goto L_E51556; case 0xE51561u: goto L_E51561; case 0xE51574u: goto L_E51574; case 0xE51576u: goto L_E51576; case 0xE51583u: goto L_E51583; case 0xE51588u: goto L_E51588; case 0xE5158Eu: goto L_E5158E; case 0xE51597u: goto L_E51597; case 0xE51599u: goto L_E51599; case 0xE5159Eu: goto L_E5159E; case 0xE515B6u: goto L_E515B6; case 0xE515C6u: goto L_E515C6; case 0xE515D4u: goto L_E515D4; case 0xE51614u: goto L_E51614; case 0xE5161Du: goto L_E5161D; case 0xE5162Bu: goto L_E5162B; case 0xE51635u: goto L_E51635; case 0xE51642u: goto L_E51642; case 0xE51649u: goto L_E51649; case 0xE51653u: goto L_E51653; case 0xE51658u: goto L_E51658; case 0xE5165Du: goto L_E5165D; case 0xE51668u: goto L_E51668; case 0xE5166Du: goto L_E5166D; case 0xE51677u: goto L_E51677; case 0xE5167Cu: goto L_E5167C; case 0xE51680u: goto L_E51680; case 0xE5168Eu: goto L_E5168E; case 0xE5169Bu: goto L_E5169B; case 0xE516AAu: goto L_E516AA; case 0xE516B7u: goto L_E516B7; case 0xE516D4u: goto L_E516D4; case 0xE516D8u: goto L_E516D8; case 0xE516DFu: goto L_E516DF; case 0xE516E8u: goto L_E516E8; case 0xE516EBu: goto L_E516EB; case 0xE516FCu: goto L_E516FC; case 0xE5170Bu: goto L_E5170B; case 0xE51716u: goto L_E51716; case 0xE5171Du: goto L_E5171D; case 0xE51748u: goto L_E51748; case 0xE5174Du: goto L_E5174D; case 0xE51758u: goto L_E51758; case 0xE51761u: goto L_E51761; case 0xE51767u: goto L_E51767; case 0xE5176Au: goto L_E5176A; case 0xE51790u: goto L_E51790; case 0xE51795u: goto L_E51795; case 0xE5179Au: goto L_E5179A; case 0xE517A5u: goto L_E517A5; case 0xE517B6u: goto L_E517B6; case 0xE517BCu: goto L_E517BC; case 0xE517C6u: goto L_E517C6; case 0xE517D5u: goto L_E517D5; case 0xE517DCu: goto L_E517DC; case 0xE517E2u: goto L_E517E2; case 0xE517E7u: goto L_E517E7; case 0xE517EAu: goto L_E517EA; case 0xE517F4u: goto L_E517F4; case 0xE51817u: goto L_E51817; case 0xE51834u: goto L_E51834; case 0xE5184Fu: goto L_E5184F; case 0xE51852u: goto L_E51852; case 0xE5185Cu: goto L_E5185C; case 0xE5186Eu: goto L_E5186E; case 0xE51877u: goto L_E51877; case 0xE5188Eu: goto L_E5188E; case 0xE51895u: goto L_E51895; case 0xE5189Du: goto L_E5189D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E514C9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E514C9;
L_E5145E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E51487;
L_E51487:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E5186E;
    goto L_E51496;
L_E51496:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E514AE;
    goto L_E5149E;
L_E5149E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E514A7;
    goto L_E514A4;
L_E514A4:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_E514A7:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_E514AE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E51895;
    goto L_E514B8;
L_E514B8:
    goto L_E51513;
L_E514C9:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E514E9;
L_E514D0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514F4;
    goto L_E514D4;
L_E514D4:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E514EF;
    goto L_E514E6;
L_E514E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E514E9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514D0;
    goto L_E514ED;
L_E514ED:
    goto L_E514F4;
L_E514EF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E514F4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_E51504;
L_E514F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5145E;
    goto L_E51501;
L_E51501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E51504:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E514F9;
    goto L_E51508;
L_E51508:
    goto L_E5145E;
L_E5150D:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E51513:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E5150D;
    goto L_E51519;
L_E51519:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51529u; SPILL(); f_E52B8D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E51538;
    goto L_E51536;
L_E51536:
    eax = (uint32_t)(neg32(eax, &f));
L_E51538:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E51543;
    goto L_E51540;
L_E51540:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_E51543:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E5154B;
    goto L_E51548;
L_E51548:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_E5154B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51877;
    goto L_E51556;
L_E51556:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E5188E;
    goto L_E51561;
L_E51561:
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51574;
L_E51574:
    if ((f.sf == f.of)) goto L_E51583;
    goto L_E51576;
L_E51576:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE5BCB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E51583:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E5158E;
    goto L_E51588;
L_E51588:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_E5158E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E5185C;
    goto L_E51597;
L_E51597:
    goto L_E5159E;
L_E51599:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E5159E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E51852;
    goto L_E515B6;
L_E515B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E515D4;
    goto L_E515C6;
L_E515C6:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E515D4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E51614;
L_E51614:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E51834;
    goto L_E5161D;
L_E5161D:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E51834;
    goto L_E5162B;
L_E5162B:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51642;
    goto L_E51635;
L_E51635:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_E5184F;
L_E51642:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51649;
L_E51649:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51668;
    goto L_E51653;
L_E51653:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E51658;
L_E51658:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E51668;
    goto L_E5165D;
L_E5165D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_E51852;
L_E51668:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5166D;
L_E5166D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51677;
L_E51677:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E5167C;
L_E5167C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E5168E;
    goto L_E51680;
L_E51680:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_E51852;
L_E5168E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_E5169B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E516FC;
    goto L_E516AA;
L_E516AA:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_E516B7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E516D8;
    goto L_E516D4;
L_E516D4:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E516DF;
    goto L_E516D8;
L_E516D8:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_E516DF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E516EB;
    goto L_E516E8;
L_E516E8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E516EB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E516B7;
    goto L_E516FC;
L_E516FC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5169B;
    goto L_E5170B;
L_E5170B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E5174D;
    goto L_E51716;
L_E51716:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51748;
    goto L_E5171D;
L_E5171D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51716;
    goto L_E51748;
L_E51748:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5179A;
    goto L_E5174D;
L_E5174D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E5179A;
    goto L_E51758;
L_E51758:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E51761:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E5176A;
    goto L_E51767;
L_E51767:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_E5176A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_E51761;
    goto L_E51790;
L_E51790:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E5179A;
    goto L_E51795;
L_E51795:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_E5179A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E517B6;
    goto L_E517A5;
L_E517A5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E517EA;
    goto L_E517B6;
L_E517B6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E7;
    goto L_E517BC;
L_E517BC:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E517E2;
    goto L_E517C6;
L_E517C6:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E517DC;
    goto L_E517D5;
L_E517D5:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E517EA;
L_E517DC:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_E517EA;
L_E517E2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_E517EA;
L_E517E7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_E517EA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51817;
    goto L_E517F4;
L_E517F4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_E51852;
L_E51817:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_E51852;
L_E51834:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_E5184F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_E51852:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E51599;
    goto L_E5185C;
L_E5185C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E5189D;
L_E5186E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_E51895;
L_E51877:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_E5189D;
L_E5188E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_E51895:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E5189D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE518C0u; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E518F5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E518F5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE5AD40u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x8000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), (uint16_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3FFBCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_E51950;
    goto L_E5194A;
L_E5194A:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x2Du));
    goto L_E51954;
L_E51950:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x20u));
L_E51954:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_E51996;
    goto L_E5195F;
L_E5195F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E51A36;
    goto L_E51967;
L_E51967:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E51A36;
    goto L_E5196F;
L_E5196F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)ecx), &f);
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS16((uint32_t)(ebx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    TS8((uint32_t)(ebx + 0x5u), (uint8_t)((uint8_t)0x0u));
L_E5198E:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_E521A1;
L_E51996:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E51A36;
    goto L_E5199F;
L_E5199F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x80000000u);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_E519B7;
    goto L_E519B1;
L_E519B1:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E519D2;
    goto L_E519B7;
L_E519B7:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000000u), &f);
    if (!f.zf) goto L_E519D2;
    goto L_E519BF;
L_E519BF:
    { uint32_t v_ = 0xE576D4u; esp -= 4; M32(esp) = v_; }
    goto L_E51A19;
L_E519C6:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE519D2u; SPILL(); f_E48DB4(c); RELOAD();
L_E519D2:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_E519EE;
    goto L_E519DA;
L_E519DA:
    (void)sub32(ecx, (uint32_t)0xC0000000u, &f);
    if (!f.zf) goto L_E519EE;
    goto L_E519E2;
L_E519E2:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_E51A14;
    goto L_E519E7;
L_E519E7:
    { uint32_t v_ = 0xE576CCu; esp -= 4; M32(esp) = v_; }
    goto L_E519FC;
L_E519EE:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_E51A14;
    goto L_E519F2;
L_E519F2:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_E51A14;
    goto L_E519F7;
L_E519F7:
    { uint32_t v_ = 0xE576C4u; esp -= 4; M32(esp) = v_; }
L_E519FC:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51A07u; SPILL(); f_E4E52B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E519C6;
    goto L_E51A0E;
L_E51A0E:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x5u));
    goto L_E51A2F;
L_E51A14:
    { uint32_t v_ = 0xE576BCu; esp -= 4; M32(esp) = v_; }
L_E51A19:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE51A24u; SPILL(); f_E4E52B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E519C6;
    goto L_E51A2B;
L_E51A2B:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x6u));
L_E51A2F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E521A1;
L_E51A36:
    ecx = (uint32_t)(((uint16_t)edx));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x4D10u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x4Du; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xECBCED0Cu));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)ecx));
    ebx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xE5BB50u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    if (f.zf) goto L_E51D21;
    goto L_E51A85;
L_E51A85:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.sf) goto L_E51A98;
    goto L_E51A89;
L_E51A89:
    eax = (uint32_t)((uint32_t)0xE5BCB0u);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
L_E51A98:
    if (f.zf) goto L_E51D21;
    goto L_E51A9E;
L_E51A9E:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x54u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    if (f.zf) goto L_E51D17;
    goto L_E51AB0;
L_E51AB0:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.cf) goto L_E51AD6;
    goto L_E51AC5;
L_E51AC5:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC6u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
L_E51AD6:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx ^ M32((uint32_t)(ebp + 0xFFFFFFEAu))), &f));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    esi = (uint32_t)((uint32_t)(ecx + edx));
    edi = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_E51DBD;
    goto L_E51B16;
L_E51B16:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_E51DBD;
    goto L_E51B1F;
L_E51B1F:
    esi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51DBD;
    goto L_E51B2D;
L_E51B2D:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E51B47;
    goto L_E51B37;
L_E51B37:
    esi = (uint32_t)(logic32(0, &f));
L_E51B39:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
L_E51B3C:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    goto L_E51D19;
L_E51B47:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51B6D;
    goto L_E51B4E;
L_E51B4E:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51B6D;
    goto L_E51B58;
L_E51B58:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (!f.zf) goto L_E51B6D;
    goto L_E51B5D;
L_E51B5D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (!f.zf) goto L_E51B6D;
    goto L_E51B62;
L_E51B62:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_E51D19;
L_E51B6D:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E51B85;
    goto L_E51B72;
L_E51B72:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51B85;
    goto L_E51B7C;
L_E51B7C:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (!f.zf) goto L_E51B85;
    goto L_E51B81;
L_E51B81:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_E51B39;
    goto L_E51B85;
L_E51B85:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)) & esi), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_E51B92:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E51BF6;
    goto L_E51BA1;
L_E51BA1:
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFFE0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_E51BAE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_E51BCF;
    goto L_E51BCB;
L_E51BCB:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_E51BD6;
    goto L_E51BCF;
L_E51BCF:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x1u);
L_E51BD6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    if (f.zf) goto L_E51BE2;
    goto L_E51BDF;
L_E51BDF:
    TS16((uint32_t)(esi), (uint16_t)(inc16(TL16((uint32_t)(esi)), &f)));
L_E51BE2:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51BAE;
    goto L_E51BF3;
L_E51BF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_E51BF6:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51B92;
    goto L_E51C05;
L_E51C05:
    edi = (uint32_t)(add32(edi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E51C4B;
    goto L_E51C10;
L_E51C10:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_E51C46;
    goto L_E51C19;
L_E51C19:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51C10;
    goto L_E51C46;
L_E51C46:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51C98;
    goto L_E51C4B;
L_E51C4B:
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.sf) goto L_E51C98;
    goto L_E51C56;
L_E51C56:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, eax, &f));
L_E51C5F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E51C68;
    goto L_E51C65;
L_E51C65:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
L_E51C68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_E51C5F;
    goto L_E51C8E;
L_E51C8E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f);
    if (f.zf) goto L_E51C98;
    goto L_E51C93;
L_E51C93:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_E51C98:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E51CB4;
    goto L_E51CA3;
L_E51CA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E51CE8;
    goto L_E51CB4;
L_E51CB4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E51CE5;
    goto L_E51CBA;
L_E51CBA:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E51CE0;
    goto L_E51CC4;
L_E51CC4:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_E51CDA;
    goto L_E51CD3;
L_E51CD3:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E51CE8;
L_E51CDA:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_E51CE8;
L_E51CE0:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_E51CE8;
L_E51CE5:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_E51CE8:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51D9D;
    goto L_E51CF6;
L_E51CF6:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
L_E51D17:
    esi = (uint32_t)(logic32(0, &f));
L_E51D19:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_E51A9E;
    goto L_E51D21;
L_E51D21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0x3FFFu);
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.cf) goto L_E51FD9;
    goto L_E51D3A;
L_E51D3A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000u), &f));
    esi = (uint32_t)((uint32_t)(edx + ecx));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)esi));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_E51FBB;
    goto L_E51D6F;
L_E51D6F:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_E51FBB;
    goto L_E51D78;
L_E51D78:
    eax = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E51FBB;
    goto L_E51D86;
L_E51D86:
    eax = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E51DDB;
    goto L_E51D90;
L_E51D90:
    eax = (uint32_t)(logic32(0, &f));
L_E51D92:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_E51FD6;
L_E51D9D:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFA8u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edi));
    goto L_E51D17;
L_E51DBD:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_E51B3C;
L_E51DDB:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E51DFF;
    goto L_E51DE2;
L_E51DE2:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51DFF;
    goto L_E51DEC;
L_E51DEC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (!f.zf) goto L_E51DFF;
    goto L_E51DF1;
L_E51DF1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_E51DFF;
    goto L_E51DF6;
L_E51DF6:
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_E51FD9;
L_E51DFF:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E51E1C;
    goto L_E51E04;
L_E51E04:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E51E1C;
    goto L_E51E0E;
L_E51E0E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_E51E1C;
    goto L_E51E13;
L_E51E13:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f);
    if (f.zf) goto L_E51D92;
    goto L_E51E1C;
L_E51E1C:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_E51E29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E51E83;
    goto L_E51E38;
L_E51E38:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFE0u));
L_E51E42:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_E51E60;
    goto L_E51E5C;
L_E51E5C:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_E51E67;
    goto L_E51E60;
L_E51E60:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1u);
L_E51E67:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(ebx));
    if (f.zf) goto L_E51E73;
    goto L_E51E70;
L_E51E70:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E51E73:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51E42;
    goto L_E51E83;
L_E51E83:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51E29;
    goto L_E51E92;
L_E51E92:
    esi = (uint32_t)(add32(esi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E51ED4;
    goto L_E51E9D;
L_E51E9D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E51ECF;
    goto L_E51EA4;
L_E51EA4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51E9D;
    goto L_E51ECF;
L_E51ECF:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E51F21;
    goto L_E51ED4;
L_E51ED4:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.sf) goto L_E51F21;
    goto L_E51EDF;
L_E51EDF:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(add32(esi, eax, &f));
L_E51EE8:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E51EF1;
    goto L_E51EEE;
L_E51EEE:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E51EF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_E51EE8;
    goto L_E51F17;
L_E51F17:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), eax, &f);
    if (f.zf) goto L_E51F21;
    goto L_E51F1C;
L_E51F1C:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_E51F21:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E51F3D;
    goto L_E51F2C;
L_E51F2C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E51F71;
    goto L_E51F3D;
L_E51F3D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E51F6E;
    goto L_E51F43;
L_E51F43:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E51F69;
    goto L_E51F4D;
L_E51F4D:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_E51F63;
    goto L_E51F5C;
L_E51F5C:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_E51F71;
L_E51F63:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_E51F71;
L_E51F69:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_E51F71;
L_E51F6E:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_E51F71:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_E51F9E;
    goto L_E51F7B;
L_E51F7B:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA4u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_E51FD9;
L_E51F9E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFA4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)esi));
    goto L_E51FD9;
L_E51FBB:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
L_E51FD6:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_E51FD9:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x1u), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_E5201B;
    goto L_E51FEB;
L_E51FEB:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E5201B;
    goto L_E51FF2;
L_E51FF2:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)eax), &f);
    TS16((uint32_t)(edx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_E5198E;
L_E5201B:
    (void)sub32(edi, (uint32_t)0x15u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E52023;
    goto L_E52020;
L_E52020:
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E52023:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3FFEu, &f));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x8u);
L_E5203C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_E5203C;
    goto L_E52064;
L_E52064:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_E5209A;
    goto L_E52068;
L_E52068:
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    if ((f.zf || f.sf != f.of)) goto L_E5209A;
    goto L_E52072;
L_E52072:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E52072;
    goto L_E5209A;
L_E5209A:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)(edx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E52163;
    goto L_E520AE;
L_E520AE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_E520FD;
    goto L_E520F9;
L_E520F9:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_E52115;
    goto L_E520FD;
L_E520FD:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_E5210B;
    goto L_E52106;
L_E52106:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_E5210E;
    goto L_E5210B;
L_E5210B:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_E5210E:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E52115;
    goto L_E52114;
L_E52114:
    ecx = (uint32_t)(inc32(ecx, &f));
L_E52115:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_E52126;
    goto L_E52122;
L_E52122:
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_E52127;
    goto L_E52126;
L_E52126:
    ecx = (uint32_t)(inc32(ecx, &f));
L_E52127:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esi = (uint32_t)((uint32_t)(edi + edi));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)((uint8_t)0x0u);
    if ((!f.zf && f.sf == f.of)) goto L_E520AE;
    goto L_E52163;
L_E52163:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x35u, &f);
    if ((f.sf == f.of)) goto L_E5217B;
    goto L_E5216D;
L_E5216D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    goto L_E521B6;
L_E52172:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_E52180;
    goto L_E52177;
L_E52177:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x30u));
    ebx = (uint32_t)(dec32(ebx, &f));
L_E5217B:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_E52172;
    goto L_E52180;
L_E52180:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_E5218C;
    goto L_E52188;
L_E52188:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS16((uint32_t)(eax), (uint16_t)(inc16(TL16((uint32_t)(eax)), &f)));
L_E5218C:
    TS8((uint32_t)(ebx), (uint8_t)(inc8(TL8((uint32_t)(ebx)), &f)));
L_E5218E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), ((uint8_t)eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
L_E521A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE521AEu; SPILL(); f_E485B7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E521B0:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_E521BA;
    goto L_E521B5;
L_E521B5:
    ebx = (uint32_t)(dec32(ebx, &f));
L_E521B6:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_E521B0;
    goto L_E521BA;
L_E521BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_E5218E;
    goto L_E521C1;
L_E521C1:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xDu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_E5198E;
}

